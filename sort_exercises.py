"""Problem selector for LeetCode practice sessions.

This script maintains a tracking file of solved problems and randomly selects
two problems from different topics, aiming to alternate difficulties (easy/medium
and medium/hard). It is designed to help guide practice by ensuring you work
through a diverse set of problems without repetition.

The selection strategy is:
  1) Load the set of already-solved problems from a JSON file.
  2) For each topic, compute the unsolved problems.
  3) Pick two different topics (or the same if only one has remaining problems).
  4) Choose one problem from each topic, preferring certain difficulty levels.
  5) Mark the selected problems as solved by updating the JSON tracking file.

The key functions are:
  - load_tracking: read the tracking file into a dict.
  - save_tracking: persist the dict to disk.
  - pick_two_problems: choose the next two problems to solve.
"""

import random
import json
import os

# Your full exercises_dict with difficulties
exercises_dict = {
    "Arrays & Strings": [
        ("Two Sum", "easy"), ("Best Time to Buy and Sell Stock", "easy"), ("Move Zeroes", "easy"),
        ("Product of Array Except Self", "medium"), ("Maximum Subarray", "medium"), ("Sliding Window Maximum / Minimum", "medium"),
        ("Container With Most Water", "medium"), ("Valid Palindrome", "easy"), ("Longest Substring Without Repeating Characters", "medium"),
        ("Reverse String / Integer", "easy"), ("Rotate Array", "medium"), ("Merge Intervals", "medium"),
        ("Meeting Rooms", "easy"), ("Top K Frequent Elements", "medium"), ("Subarray Sum Equals K", "medium"),
        ("Trapping Rain Water", "hard"), ("3Sum", "medium"), ("4Sum", "medium"),
        ("Minimum Window Substring", "hard"), ("Longest Palindromic Substring", "hard")
    ],
    "Linked Lists": [
        ("Reverse Linked List", "easy"), ("Merge Two Sorted Lists", "easy"), ("Remove Nth Node From End", "medium"),
        ("Linked List Cycle", "easy"), ("Intersection of Two Linked Lists", "mLongest Consecutive Sequenceedium"), ("Copy List with Random Pointer", "hard"),
        ("Add Two Numbers", "medium"), ("Palindrome Linked List", "medium"), ("Partition List", "medium"),
        ("Rotate List", "medium")
    ],
    "Stack & Queue": [
        ("Valid Parentheses", "easy"), ("Min Stack", "medium"), ("Evaluate Reverse Polish Notation", "medium"),
        ("Daily Temperatures", "medium"), ("Next Greater Element I/II", "medium"), ("Sliding Window Maximum", "hard"),
        ("Implement Queue using Stacks", "medium"), ("Implement Stack using Queues", "medium"), ("Design Circular Queue", "medium"),
        ("Decode String", "medium")
    ],
    "Hashing / Maps / Sets": [
        ("Two Sum (Hashing version)", "easy"), ("Subarray Sum Equals K", "medium"), ("Group Anagrams", "medium"),
        ("Top K Frequent Elements", "medium"), ("Happy Number", "easy"), ("Contains Duplicate", "easy"),
        ("Intersection of Two Arrays", "easy"), ("Longest Consecutive Sequence", "medium"), ("Four Sum II", "medium"),
        ("Minimum Window Substring", "hard")
    ],
    "Trees": [
        ("Binary Tree Inorder / Preorder / Postorder Traversal", "easy"), ("Maximum Depth of Binary Tree", "easy"),
        ("Minimum Depth of Binary Tree", "easy"), ("Symmetric Tree", "medium"), ("Same Tree", "easy"),
        ("Binary Tree Level Order Traversal", "medium"), ("Binary Tree Zigzag Level Order Traversal", "medium"),
        ("Convert Sorted Array to BST", "medium"), ("Path Sum", "easy"), ("Sum Root to Leaf Numbers", "medium"),
        ("Lowest Common Ancestor of BST", "medium"), ("Diameter of Binary Tree", "medium"), ("Validate Binary Search Tree", "medium"),
        ("Serialize and Deserialize Binary Tree", "hard"), ("Balanced Binary Tree", "medium")
    ],
    "Graphs": [
        ("Number of Islands", "medium"), ("Clone Graph", "medium"), ("Course Schedule I / II", "medium"),
        ("Pacific Atlantic Water Flow", "medium"), ("Word Ladder", "medium"), ("Word Ladder II", "hard"),
        ("Minimum Height Trees", "medium"), ("Network Delay Time", "medium"), ("Graph Valid Tree", "medium"),
        ("Reconstruct Itinerary", "medium"), ("Alien Dictionary", "hard"), ("Cheapest Flights Within K Stops", "medium"),
        ("Redundant Connection", "medium"), ("Redundant Connection II", "medium"), ("Evaluate Division", "medium")
    ],
    "Recursion & Backtracking": [
        ("Subsets", "easy"), ("Subsets II", "medium"), ("Permutations", "medium"), ("Permutations II", "medium"),
        ("Combination Sum", "medium"), ("Combination Sum II", "medium"), ("N-Queens", "hard"), ("N-Queens II", "hard"),
        ("Letter Combinations of a Phone Number", "medium"), ("Word Search", "medium"), ("Palindrome Partitioning", "medium"),
        ("Generate Parentheses", "medium"), ("Restore IP Addresses", "medium"), ("Sudoku Solver", "hard"), ("Rat in a Maze (classic)", "medium")
    ],
    "Dynamic Programming": [
        ("Climbing Stairs", "easy"), ("House Robber", "easy"), ("House Robber II", "medium"), ("Maximum Subarray", "medium"),
        ("Maximum Product Subarray", "medium"), ("Coin Change", "medium"), ("Coin Change II", "medium"), ("Longest Increasing Subsequence", "medium"),
        ("Longest Common Subsequence", "medium"), ("Minimum Path Sum", "medium"), ("Unique Paths", "medium"), ("Unique Paths II", "medium"),
        ("Decode Ways", "medium"), ("Word Break", "medium"), ("Word Break II", "hard"), ("Edit Distance", "hard"),
        ("Interleaving String", "hard"), ("Palindrome Partitioning II", "hard"), ("Regular Expression Matching", "hard"), ("Distinct Subsequences", "hard")
    ]
}

# File to track solved problems
os.chdir(os.path.abspath(os.path.dirname(__file__)))
TRACK_FILE = "solved_problems.json"

def load_tracking():
    """Load the solved problem tracking data from disk.

    The tracking file is a JSON object mapping problem titles to a boolean
    (True means solved). If the file does not exist yet, this returns an empty
    dict so the caller can start fresh.

    This is achieved by checking for the track file's existence and reading it
    as JSON if present.
    """
    if os.path.exists(TRACK_FILE):
        with open(TRACK_FILE, "r") as f:
            return json.load(f)
    return {}

def save_tracking(tracking):
    """Persist the solved problem tracking data to disk.

    The contents are written as indented JSON so the file remains readable and
    easy to edit manually. The caller passes in a dict mapping solved problems
    to booleans.

    This is achieved by serializing the dict with json.dump.
    """
    with open(TRACK_FILE, "w") as f:
        json.dump(tracking, f, indent=2)

def pick_two_problems(exercises_dict):
    """Pick two unsolved problems from different topics.

    This function reads the solved-problem tracking data and computes the set of
    unsolved problems for each topic. It then selects two topics at random (or
    repeats a topic if only one has remaining problems), and picks one problem
    from each topic, preferring a mix of difficulties (easy/medium and
    medium/hard).

    This is achieved by:
      1) Building a list of unsolved problems per topic.
      2) Randomly selecting two topics with available problems.
      3) Choosing problems based on preferred difficulty tiers.
      4) Updating the tracking file to mark the selected problems as solved.
    """
    tracking = load_tracking()

    # Get unsolved problems per topic
    unsolved = {}
    for topic, problems in exercises_dict.items():
        unsolved[topic] = [p for p in problems if p[0] not in tracking]

    # Filter topics with at least one unsolved problem
    available_topics = [t for t, probs in unsolved.items() if probs]
    if len(available_topics) < 1:
        # Reset tracking if all done
        #tracking = {}
        #save_tracking(tracking)
        #return pick_two_problems(exercises_dict)
        raise Exception("All tasks done, Congrats!")

    # Try to select two different topics
    if len(available_topics) >= 2:
        topic1, topic2 = random.sample(available_topics, 2)
    else:
        topic1 = topic2 = available_topics[0]

    # Select problems by difficulty
    # Try easy/medium and medium/hard
    def choose_problem(probs, preferred_difficulties):
        candidates = [p for p in probs if p[1] in preferred_difficulties]
        if not candidates:
            candidates = probs  # fallback
        return random.choice(candidates)

    problem1 = choose_problem(unsolved[topic1], ["easy", "medium"])
    problem2 = choose_problem(unsolved[topic2], ["medium", "hard"])

    # If the combination is both medium (and first failed easy/hard), that's okay
    # Ensure they are not the same problem
    if topic1 == topic2 and problem1[0] == problem2[0]:
        # Pick another
        remaining = [p for p in unsolved[topic1] if p[0] != problem1[0]]
        if remaining:
            problem2 = random.choice(remaining)

    # Mark problems as solved
    tracking[problem1[0]] = True
    tracking[problem2[0]] = True
    save_tracking(tracking)

    return (topic1, problem1), (topic2, problem2)

# Example usage
if __name__ == "__main__":
    t1, t2 = pick_two_problems(exercises_dict)
    print(f"{t1[0]}: {t1[1][0]} ({t1[1][1]})")
    print(f"{t2[0]}: {t2[1][0]} ({t2[1][1]})")
