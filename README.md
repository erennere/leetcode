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

## Topic Guide and Problem Patterns

### Arrays and Strings
**Common Patterns:**
- Two pointers (opposite ends, same direction, fast/slow)
- Sliding window with hash map or frequency array
- Prefix/suffix optimization (products, sums)
- In-place manipulation with index tricks (rotate, reverse)

**Key Strategies:**
- For k-sum problems: sort first, then fix outer loop and use two pointers on remainder
- For sliding window: expand/contract with valid condition tracking
- Non-contiguous operations (product except self): compute left-to-right and right-to-left, recombine
- String reversal tricks: reversing whole array + parts achieves rotation

**Watch Out For:**
- Integer overflow (especially with products or cumulative sums)
- Edge cases: empty input, single element, k > array size
- Off-by-one errors in sliding window and pointer logic
- Duplicate handling in multi-pointer algorithms (skip equal values)

**When to Use Each:**
- Hash map: O(1) lookup needed, substring matching
- Sorting: Order not critical, two-pointer sweep required
- Sliding window: Fixed/variable window constraint on contiguous subarray

---

### Dynamic Programming
**Common Patterns:**
- 1D DP: sequence/string problems (stairs, rob, decode)
- 2D DP: string matching, grid paths, two-string operations (LCS, edit distance)
- Knapsack variants: bounded, unbounded, 0-1, fractional
- Memoization + recursion (top-down) vs. tabulation (bottom-up)

**Key Strategies:**
- State definition: what does dp[i] or dp[i][j] represent? Be crystal clear.
- Transition: how do we compute current state from previous states?
- Base case: initialize correctly for state 0 or boundary
- Optimization: can we reduce space by using only 1D array instead of 2D?

**Watch Out For:**
- Off-by-one in indexing (especially in string problems where dp[i] = first i chars)
- Not initializing base cases correctly
- Confusing unbounded knapsack coin order (iterate coins in outer loop for combinations)
- Integer overflow in sums or product tracking

**When to Use:**
- Overlapping subproblems + optimal substructure = DP is likely
- Greedy doesn't work → try DP
- Exponential recursion without memoization is slow → add memo or convert to tabulation

---

### Graphs
**Common Patterns:**
- DFS/BFS for reachability, connectivity, traversal
- Topological sort for DAG scheduling/ordering
- Union-Find for connectivity and cycle detection
- Dijkstra/Bellman-Ford for shortest paths
- Eulerian path for traversing every edge exactly once

**Key Strategies:**
- Build adjacency list or matrix based on space/time trade-off
- DFS: intuitive for path/cycle finding; use recursion or explicit stack
- BFS: best for shortest path in unweighted graphs; use queue with distance tracking
- Topological sort: Kahn (indegree counting) or DFS (postorder reversal)
- Weighted graphs: Dijkstra (greedy, non-negative) or Bellman-Ford (handles negatives, slower)
- Union-Find: near-linear time with path compression + union by rank

**Watch Out For:**
- Cycles in directed graphs (topological sort only for DAGs)
- Self-loops and multi-edges in test cases
- Visited state management (don't revisit in DFS; mark before recursing to avoid stack overflow)
- Disconnected components (initialize all nodes, not just starting node)
- Negative cycles in shortest-path problems

**When to Use Each:**
- DFS: cycle detection, recursion-friendly, memory stack risk
- BFS: shortest path (unweighted), layered problems, level order
- Union-Find: connectivity questions, Kruskal's MST
- Dijkstra: shortest path (non-negative weights), greedy approach
- Topological sort: course scheduling, build order, task dependencies

---

### Hashing, Maps, and Sets
**Common Patterns:**
- Frequency counting (anagrams, top-k, duplicates)
- Complement/pair lookup (two-sum, subset matching)
- Grouping by properties (anagrams by signature)
- Cycle detection in number sequences

**Key Strategies:**
- Use `unordered_map` for O(1) average lookup; `map` for sorted iteration or O(log N) worst-case
- Frequency counter fingerprint: sorted string or character frequency array
- For top-k: priority queue, bucket sort, or quickselect
- Detect cycles: set to track seen values or Floyd cycle detection

**Watch Out For:**
- Hash collision (unlikely with well-distributed keys, but remember it can happen)
- Frequency map updates and boundary checks
- Confusing subset sum with subset existence

**When to Use:**
- O(1) membership test → hash set
- Count occurrences → frequency map
- Fast grouping → hash map with key = property

---

### Linked List
**Common Patterns:**
- Two pointers: find middle, detect cycle, remove nth from end
- Reversal: in-place or recursive
- Merging: sorted list merge, list rearrangement
- Floyd's tortoise-hare: cycle detection and cycle start node

**Key Strategies:**
- Use dummy node to simplify edge cases (removing head, merging)
- Two-pointer gap technique: advance faster pointer k steps, then move both until faster reaches end
- Reverse in-place: prev/curr/next pointers; careful with null checks
- For cycle start: meet at intersection, reset one pointer to head, advance both 1 step at a time
- Modify structure carefully: save next before changing pointers

**Watch Out For:**
- Null pointer dereference (always check prev/next before access)
- Losing reference to head when modifying
- Cycle traps: can infinite loop if not careful with visited marking
- Off-by-one when counting nodes or finding kth node

**When to Use:**
- Dynamic data structure with frequent insertions/deletions
- Problems requiring O(1) space solution (pointer tricks)
- Avoid if random access needed (use array instead)

---

### Recursion and Backtracking
**Common Patterns:**
- Permutations, combinations, subsets (power set)
- String partitioning (palindromes, IP segments, word breaks)
- Constraint satisfaction (N-Queens, Sudoku)
- Board exploration (grid search, maze)

**Key Strategies:**
- Define the recursive function signature clearly: what are we building or deciding?
- Base case: when do we stop recursing? (size, index, remaining budget)
- Recursive case: try all valid choices, recurse, backtrack (undo choice)
- Pruning: skip branches that violate constraints early
- Avoid duplicates: sort input and skip equal consecutive values after choosing

**Watch Out For:**
- Stack overflow on deep recursion (watch recursion depth)
- Excessive branching → hard to optimize (but pruning aggressive helps)
- Modifying shared state without proper backtracking (always undo)
- Forgetting to skip duplicates when input is not all unique

**When to Use:**
- Explore all possibilities (exponential output)
- Subproblem independence with constraint checking
- If iterative approach is too complex, recurse

---

### Stack and Queue
**Common Patterns:**
- Monotonic stack/deque: maintain order while removing smaller/larger elements
- Bracket matching: LIFO nature of stack
- BFS simulation: queue for level-order traversal
- Two-stack emulation: simulate one structure with another

**Key Strategies:**
- Monotonic stack: useful for "next greater/smaller element" and sliding window max/min
- When popping from monotonic stack: the popped element is bounded by top and current
- Queue deque combo: interleaving operations require balancing
- Circular queue: modular arithmetic for efficient space use

**Watch Out For:**
- Empty stack/queue checks before pop/dequeue
- Circular queue with full vs. empty (both have same index relationship)
- Off-by-one in window boundaries

**When to Use:**
- Stack: matching, reversal, recursion simulation, monotonic patterns
- Queue: BFS, producer-consumer, FIFO ordering
- Deque: sliding window with both ends, monotonic with removal

---

### Tree
**Common Patterns:**
- Traversal: inorder (sorted), preorder (structure), postorder (cleanup), level-order (BFS)
- Recursion: left subtree, current node, right subtree (or variants)
- Height/depth calculation: 1 + max(left, right)
- Path problems: root-to-node, node-to-node, any two nodes
- Property validation: BST (range check), balanced (height check)

**Key Strategies:**
- Recursive template: handle null, recurse left/right, combine results
- For BST problems: use ordering (left < parent < right) to prune search space
- Postorder traversal: useful for height, diameter, LCA (compute children before parent)
- Inorder on BST: produces sorted sequence (useful for validation)
- Two pointers or parent pointers: simplify path-finding (LCA, common ancestor)

**Watch Out For:**
- Null pointer checks at start of recursion
- Off-by-one in depth/height (is root at depth 0 or 1?)
- Confusing parent-child indices in array-based trees (parent = i//2, left = 2*i, right = 2*i+1)
- Unbalanced trees causing deep recursion (stack overflow risk)
- Path reconstruction: need to track parent pointers or build path during recursion

**When to Use Each:**
- Inorder: sorted order from BST
- Preorder: structure preservation or building tree from array
- Postorder: height, subtree properties, cleanup order
- Level-order: layer-by-layer, BFS perspective
- DFS recursion: most natural for tree exploration

---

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
