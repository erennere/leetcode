# LeetCode C++ Solutions

A focused collection of LeetCode solutions in C++, organized by topic.

This README is designed to be fast to scan:
- What each folder covers
- What each file solves
- Main algorithm idea
- Typical time and space complexity

## Quick Start

### Compile and Run One File

```bash
g++ "Arrays&Strings/twoSum.cpp" -std=c++17 -O2 -o twoSum
./twoSum
```

### Notes
- Most files include a small `main()` for local demonstration.
- Complexity listed below is the standard expected complexity for the approach used.

## Repository Layout

- `Arrays&Strings/`
- `Dynamic Programming/`
- `Graphs/`
- `Hashing&Maps&Sets/`
- `Linked List/`
- `Recursion&Backtracking/`
- `Stack&Queue/`
- `Tree/`
- `sort_exercises.py`
- `solved_problems.json`

## Problem Index

### Arrays and Strings

- `Arrays&Strings/twoSum.cpp`: Two Sum using a hash map for complement lookup in one pass. Time: O(N), Space: O(N).
- `Arrays&Strings/3Sum.cpp`: 3Sum by sorting then two pointers per anchor to avoid duplicates. Time: O(N^2), Space: O(1) extra.
- `Arrays&Strings/4sum.cpp`: 4Sum via sorting, fixing two indices, then two-pointer sweep. Time: O(N^3), Space: O(1) extra.
- `Arrays&Strings/BestTimeToBuyAndSellStocks.cpp`: Track minimum price so far and best profit seen. Time: O(N), Space: O(1).
- `Arrays&Strings/contains_duplicate_iii.cpp`: Sliding window + ordered structure/hash bucket pattern for nearby duplicates with constraints. Typical Time: O(N log K), Space: O(K).
- `Arrays&Strings/meeting_rooms_1.cpp`: Sort intervals and detect overlap between consecutive meetings. Time: O(N log N), Space: O(1) extra.
- `Arrays&Strings/merge_intervals.cpp`: Sort by start and merge overlapping intervals greedily. Time: O(N log N), Space: O(N).
- `Arrays&Strings/next_greater_element_iii.cpp`: Next permutation idea on digits (pivot, swap, reverse suffix). Time: O(N), Space: O(1) or O(N) depending on implementation.
- `Arrays&Strings/product_of_array_except_self.cpp`: Prefix and suffix products without division. Time: O(N), Space: O(1) extra (excluding output).
- `Arrays&Strings/reverse_string_ii.cpp`: Reverse blocks of size `k` in each `2k` segment. Time: O(N), Space: O(1).
- `Arrays&Strings/rotata_array.cpp`: Rotate array by reversal trick (whole, first k, rest). Time: O(N), Space: O(1).
- `Arrays&Strings/sliding_window_minimum.cpp`: Monotonic deque to keep window minimum candidates. Time: O(N), Space: O(K).
- `Arrays&Strings/subarrays_sum_k.cpp`: Prefix sum frequency map to count target-sum subarrays. Time: O(N), Space: O(N).
- `Arrays&Strings/valid_palindrome.cpp`: Two pointers skipping non-alphanumeric characters. Time: O(N), Space: O(1).

### Dynamic Programming

- `Dynamic Programming/1130_longest_common_subsequence.cpp`: 2D DP for LCS over two strings. Time: O(MN), Space: O(MN).
- `Dynamic Programming/91_Decode_Ways.cpp`: DP over string positions for valid 1-digit/2-digit decodes. Time: O(N), Space: O(N) or O(1) optimized.
- `Dynamic Programming/circular_thief.cpp`: House Robber II split into two linear robber cases. Time: O(N), Space: O(1).
- `Dynamic Programming/climbing_stairs.cpp`: Fibonacci-style DP counting ways to step 1 or 2 stairs. Time: O(N), Space: O(N) or O(1) optimized.
- `Dynamic Programming/coin_change_ii.cpp`: Unbounded knapsack count DP for combinations. Time: O(amount * coins), Space: O(amount).
- `Dynamic Programming/distinct_subsequences.cpp`: DP counting how many ways target appears as subsequence. Time: O(MN), Space: O(MN) or O(N) optimized.
- `Dynamic Programming/edit_distance.cpp`: Levenshtein DP with insert/delete/replace transitions. Time: O(MN), Space: O(MN).
- `Dynamic Programming/house_robber.cpp`: DP choose rob/skip at each house. Time: O(N), Space: O(1).
- `Dynamic Programming/interleaving_string.cpp`: DP checks if two prefixes form target prefix. Time: O(MN), Space: O(MN) or O(N) optimized.
- `Dynamic Programming/longest_increasing_subseqeunce.cpp`: Classic O(N^2) DP for LIS length (or patience variant if implemented). Time: O(N^2), Space: O(N).
- `Dynamic Programming/maximum_product_subarray.cpp`: Track max/min product ending at index due to negatives. Time: O(N), Space: O(1).
- `Dynamic Programming/maximum_subarray.cpp`: Kadane's algorithm for max contiguous sum. Time: O(N), Space: O(1).
- `Dynamic Programming/minimum_path_sum.cpp`: Grid DP for min cost from top-left to bottom-right. Time: O(MN), Space: O(MN) or O(N) optimized.
- `Dynamic Programming/unique_paths.cpp`: Grid path count DP without obstacles. Time: O(MN), Space: O(MN) or O(N) optimized.
- `Dynamic Programming/unique_paths_ii.cpp`: Grid path count DP with blocked cells. Time: O(MN), Space: O(MN) or O(N) optimized.
- `Dynamic Programming/word_break.cpp`: DP over prefix validity using dictionary lookups. Time: O(N^2), Space: O(N).
- `Dynamic Programming/word_break_2.cpp`: DP/backtracking to construct all valid segmentations. Time: exponential in output size, Space: proportional to states/output.

### Graphs

- `Graphs/210_Course_Schedule_1.cpp`: Topological sort (Kahn/DFS cycle check) for course feasibility. Time: O(V+E), Space: O(V+E).
- `Graphs/685_Redundant_Connections.cpp`: Union-Find to detect redundant edge in directed variant constraints. Typical Time: near O(N), Space: O(N).
- `Graphs/alien_dictionary.cpp`: Build precedence graph from adjacent words then topological sort. Time: O(C + E), Space: O(C + E).
- `Graphs/cheapest_flights_within_k_stop.cpp`: Modified shortest path with stop constraint (BFS/priority queue DP). Typical Time: O(E log V) or O(KE), Space: O(V+E).
- `Graphs/deep_copy.cpp`: Graph clone with DFS/BFS and visited map old->new. Time: O(V+E), Space: O(V).
- `Graphs/evaluate_divisions.cpp`: Weighted graph traversal for ratio queries (or weighted DSU). Typical Time: O(E + Q*search), Space: O(E).
- `Graphs/network_delay_time.cpp`: Dijkstra from source to all nodes. Time: O((V+E) log V), Space: O(V+E).
- `Graphs/number_of_islands.cpp`: Flood fill (DFS/BFS) to count connected land components. Time: O(MN), Space: O(MN) worst-case recursion/queue.
- `Graphs/pacific_atlantic_water_flow.cpp`: Reverse flow DFS/BFS from ocean borders and intersect reachable cells. Time: O(MN), Space: O(MN).
- `Graphs/reconstruct_iteneary.cpp`: Hierholzer-style DFS on lexical graph for Eulerian path itinerary. Time: O(E log E), Space: O(V+E).
- `Graphs/redundant_connection.cpp`: Union-Find cycle detection in undirected graph. Time: near O(N), Space: O(N).
- `Graphs/valid_tree.cpp`: Check `edges = n-1` and connectivity via Union-Find/DFS. Time: O(N), Space: O(N).
- `Graphs/word_ladder.cpp`: BFS over one-letter transformations for shortest length. Time: O(N * L * 26), Space: O(N).
- `Graphs/word_ladder_ii.cpp`: BFS layers + backtracking to list all shortest transformation paths. Time: high (path dependent), Space: high (parent graph + output).

### Hashing, Maps, and Sets

- `Hashing&Maps&Sets/4sums_ii.cpp`: Hash pair sums from first two arrays, match complements from other two. Time: O(N^2), Space: O(N^2).
- `Hashing&Maps&Sets/anagrams.cpp`: Group words by sorted signature (or frequency signature). Time: O(N * K log K), Space: O(NK).
- `Hashing&Maps&Sets/happyy_number.cpp`: Detect cycle of digit-square sums with set or Floyd cycle detection. Time: O(log N) per chain step, Space: O(log N) or O(1).
- `Hashing&Maps&Sets/intersection_of_two_arrays.cpp`: Set-based membership to compute unique intersection. Time: O(N+M), Space: O(N+M).
- `Hashing&Maps&Sets/longestConsecutiveSequence.cpp`: Hash set and only start from sequence heads. Time: O(N), Space: O(N).
- `Hashing&Maps&Sets/minimum_window_sliding.cpp`: Sliding window with frequency counters and match tracking. Time: O(N), Space: O(1) or O(charset).
- `Hashing&Maps&Sets/top_frequent_elements.cpp`: Frequency map + heap/bucket for top-k. Time: O(N log K) (heap) or O(N) (bucket), Space: O(N).
- `Hashing&Maps&Sets/two_sums.cpp`: Standard two-sum complement hash lookup. Time: O(N), Space: O(N).

### Linked List

- `Linked List/160_Intersection_of_Two_Linked_Lists.cpp`: Two-pointer switching heads to align traversal lengths. Time: O(N+M), Space: O(1).
- `Linked List/2_Add_Two_Numbers.cpp`: Digit-wise addition with carry over linked lists. Time: O(max(N, M)), Space: O(max(N, M)) output.
- `Linked List/86_Partitions_List.cpp`: Split into `< x` and `>= x` chains then connect. Time: O(N), Space: O(1).
- `Linked List/deep_copy_with_random_pointers.cpp`: Clone nodes with map or interleaving trick. Time: O(N), Space: O(N) or O(1) extra with weaving.
- `Linked List/linked_list_cycle.cpp`: Floyd tortoise-hare cycle detection. Time: O(N), Space: O(1).
- `Linked List/merge_two_sorted_lists.cpp`: Merge two sorted linked lists iteratively/recursively. Time: O(N+M), Space: O(1) iterative.
- `Linked List/palindrome_linked_list.cpp`: Find middle, reverse second half, compare halves. Time: O(N), Space: O(1).
- `Linked List/Remove_Nth_Node_From_End_of_List.cpp`: Two pointers with fixed gap to remove target node. Time: O(N), Space: O(1).
- `Linked List/Reverse_Linked_List.cpp`: In-place pointer reversal over list. Time: O(N), Space: O(1).
- `Linked List/rotate_list.cpp`: Connect tail to head, break at new tail after `k % n`. Time: O(N), Space: O(1).

### Recursion and Backtracking

- `Recursion&Backtracking/combination_sum.cpp`: Backtracking with reuse of candidates to reach target. Time: exponential, Space: O(depth).
- `Recursion&Backtracking/combination_sum_ii.cpp`: Backtracking with sorted input and duplicate skipping. Time: exponential, Space: O(depth).
- `Recursion&Backtracking/finding_a_word.cpp`: Grid DFS/backtracking for word search path existence. Typical Time: O(MN * 4^L), Space: O(L).
- `Recursion&Backtracking/generate_parentheses.cpp`: Build valid parenthesis strings by count constraints. Time: Catalan-number growth, Space: O(N) recursion.
- `Recursion&Backtracking/letter_copmbinations_of_a_phone_number.cpp`: DFS cartesian expansion from digit-to-letter map. Time: O(3^a * 4^b), Space: O(N) recursion.
- `Recursion&Backtracking/n_queens.cpp`: Place queens row by row with column/diagonal constraints. Time: O(N!), Space: O(N).
- `Recursion&Backtracking/n_queens_two.cpp`: Count number of N-Queens configurations. Time: O(N!), Space: O(N).
- `Recursion&Backtracking/n_queensc.pp`: Alternate N-Queens implementation. Time: O(N!), Space: O(N).
- `Recursion&Backtracking/palindrome_partioning.cpp`: Backtrack over cut positions, keeping palindromic segments only. Time: exponential, Space: O(N).
- `Recursion&Backtracking/permutation_ii.cpp`: Unique permutations via visited flags and duplicate pruning. Time: O(N!); Space: O(N).
- `Recursion&Backtracking/permutations.cpp`: Generate all permutations by swapping or visited flags. Time: O(N!), Space: O(N).
- `Recursion&Backtracking/rat_in_a_maze.cpp`: DFS over legal moves with backtracking on dead ends. Time: exponential in grid paths, Space: O(RC).
- `Recursion&Backtracking/restore_ip_adresses.cpp`: Place 3 dots with validity checks for segments [0,255]. Time: bounded small search, Space: O(1) extra.
- `Recursion&Backtracking/subsets.cpp`: Include/exclude recursion for power set generation. Time: O(2^N), Space: O(N).
- `Recursion&Backtracking/subsets_2.cpp`: Subset generation with duplicate skipping after sorting. Time: O(2^N), Space: O(N).
- `Recursion&Backtracking/sudoku.cpp`: Constraint-based backtracking fill of empty cells. Time: exponential worst case, Space: O(1) board + recursion.

### Stack and Queue

- `Stack&Queue/232_Implement_Queue_using_Stacks.cpp`: Two stacks emulate FIFO queue with amortized O(1) operations.
- `Stack&Queue/circular_queue.cpp`: Fixed-size circular buffer queue using modular indices. Time: O(1) per op, Space: O(K).
- `Stack&Queue/dailyTemperatures.cpp`: Monotonic decreasing stack for next warmer day index. Time: O(N), Space: O(N).
- `Stack&Queue/decode_string.cpp`: Stack-based decoding for nested repeat blocks `k[pattern]`. Time: O(N), Space: O(N).
- `Stack&Queue/min_stack.cpp`: Track minimum with auxiliary stack or encoded values. Time: O(1), Space: O(N).
- `Stack&Queue/reverse_polish_notation.cpp`: Operand stack evaluates postfix expressions. Time: O(N), Space: O(N).
- `Stack&Queue/sliding_window_maximum.cpp`: Monotonic deque keeps maximum candidates for each window. Time: O(N), Space: O(K).
- `Stack&Queue/stack_using_queue.cpp`: Queue-based stack simulation by rotation or dual queues. Time: push/pop trade-off by design.
- `Stack&Queue/valid_parentheses.cpp`: Stack matching of bracket pairs. Time: O(N), Space: O(N).

### Tree

- `Tree/110_Balanced_Binary_Tree.cpp`: Postorder height check with imbalance short-circuit. Time: O(N), Space: O(H).
- `Tree/543_Diameter_of_Binary_Tree.cpp`: Track max `leftHeight + rightHeight` during DFS. Time: O(N), Space: O(H).
- `Tree/convert_sorted_array_to_BST.cpp`: Recursively choose middle element for balanced BST. Time: O(N), Space: O(log N).
- `Tree/isSameTree.cpp`: Recursive node-by-node structural/value equality check. Time: O(N), Space: O(H).
- `Tree/level_order_traversal.cpp`: BFS queue to process nodes level by level. Time: O(N), Space: O(W).
- `Tree/Lowest_Common_Ancestor_of_a_Binary_Search_Tree.cpp`: Use BST ordering to walk toward split point. Time: O(H), Space: O(1) iterative.
- `Tree/maximum_depth_of_a_binary_tree.cpp`: DFS returns `1 + max(left, right)`. Time: O(N), Space: O(H).
- `Tree/minimum_binary_tree_length.cpp`: BFS/DFS finds nearest leaf depth. Time: O(N), Space: O(W/H).
- `Tree/minimum_height_trees.cpp`: Peel leaves layer-by-layer until 1-2 centers remain. Time: O(N), Space: O(N).
- `Tree/path_sum_iii.cpp`: Prefix sum counts along root-to-node path for target matches. Time: O(N), Space: O(H).
- `Tree/serialize_and_deserialize_a_binary_tree.cpp`: Preorder with null markers + recursive rebuild. Time: O(N), Space: O(N).
- `Tree/Sum_root_to_leaf_numbers.cpp`: DFS accumulates path digits into base-10 values. Time: O(N), Space: O(H).
- `Tree/symmetric_tree.cpp`: Mirror recursion comparing opposite children. Time: O(N), Space: O(H).
- `Tree/traversals.cpp`: Inorder, preorder, postorder traversal patterns (recursive/iterative). Time: O(N), Space: O(H).
- `Tree/validate_bst.cpp`: Validate using value bounds or inorder monotonicity. Time: O(N), Space: O(H).
- `Tree/zigzag_level_order.cpp`: Level-order traversal alternating direction each level. Time: O(N), Space: O(W).

## Supporting Files

- `sort_exercises.py`: Python practice script for sorting-related exercises.
- `solved_problems.json`: Tracking file for solved problems and metadata.
- `ALGORITHM_CONCEPTS_DOCSTRINGS.md`: Docstring writing style guide used in this repo.
- `VERIFICATION_REPORT.md`: Notes/report from documentation verification runs.
- `update_docs.ps1`: PowerShell helper used to batch-insert/update documentation comments.

## Contribution Guidelines

- Keep solutions in the matching topic folder.
- Add a short header comment with problem and approach.
- Include time and space complexity notes.
- Prefer clear, interview-style implementations over overly clever code.
