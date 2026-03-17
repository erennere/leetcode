#include <vector>
#include <iostream>
#include <unordered_map>
// Problem: path sum iii
// Description: LeetCode-style solution for 'path sum iii'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: path sum iii
// This function implements the solution described above, using the approach in the file header.

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
  public:
    void prefix_dfs(TreeNode* root, int targetSum, int lastSum, std::unordered_map<int, int>& prefixes, int& count) {
        // Function: prefix_dfs
        // This function counts the number of paths that sum to a target in a binary tree.
        // The solution is achieved by using a hash map to store prefix sums and their frequencies.
        // For each node, compute the new sum, update the map, and recursively process left and right children.
        // After recursion, decrement the prefix sum count to backtrack.
        // If the difference between the new sum and target exists in the map, increment the count.
        // This ensures all paths are considered, achieving O(N) time and O(N) space.
        if (!root) return;
        int new_sum{lastSum + root->val};
        prefixes[new_sum]++;
        prefix_dfs(root->left, targetSum, new_sum, prefixes, count);
        prefix_dfs(root->right, targetSum, new_sum, prefixes, count);
        if (prefixes[new_sum] > 0)
            prefixes[new_sum]--;
        else
            prefixes.erase(new_sum);
        if (prefixes.count(new_sum - targetSum) != 0) count += prefixes[new_sum - targetSum];
    }
    int pathSum(TreeNode* root, int targetSum) {
        // Function: pathSum
        // This function returns the total number of paths that sum to targetSum.
        // The solution is achieved by initializing the prefix map and calling prefix_dfs.
        // This processes all nodes and paths, achieving O(N) time and O(N) space.
        std::unordered_map<int, int> prefixes{{0, 1}};
        int count{0};
        prefix_dfs(root, targetSum, 0, prefixes, count);
        return count;
    }
};

int main() {
    // Function: main
    // This function implements the solution by using a hash map for constant-time lookups.
    // The algorithm works by [detailed steps based on approach].
    /*
            10
           /  \
          5   -3
         / \    \
        3   2    11
       / \   \
      3  -2   1

    targetSum = 8

    Expected paths:
    5 -> 3
    5 -> 2 -> 1
    -3 -> 11

    Expected output: 3
    */

    TreeNode* root = new TreeNode(10,
                                  new TreeNode(5,
                                               new TreeNode(3,
                                                            new TreeNode(3),
                                                            new TreeNode(-2)),
                                               new TreeNode(2,
                                                            nullptr,
                                                            new TreeNode(1))),
                                  new TreeNode(-3,
                                               nullptr,
                                               new TreeNode(11)));

    Solution sol;
    int targetSum = 8;

    std::cout << "Number of paths: "
              << sol.pathSum(root, targetSum)
              << std::endl;

    return 0;
}
