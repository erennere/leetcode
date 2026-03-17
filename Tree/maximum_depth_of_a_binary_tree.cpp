#include <iostream>
// Problem: maximum depth of a binary tree
// Description: LeetCode-style solution for 'maximum depth of a binary tree'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: maximum depth of a binary tree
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
    int maxDepth(TreeNode* root) {
        // Function: maxDepth
        // This function computes the maximum depth of a binary tree.
        // The solution is achieved by recursively traversing the tree.
        // For each node, compute the maximum depth of left and right subtrees, add one for the current node.
        // If the node is null, return 0.
        // This ensures the longest path from root to leaf is found, achieving O(N) time and O(H) space.
        if (!root) return 0;
        int left = root->left ? 1 + maxDepth(root->left) : 0;
        int right = root->right ? 1 + maxDepth(root->right) : 0;
        return left >= right ? left : right;
    }
};

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    TreeNode* root = new TreeNode(1,
                                  new TreeNode(2,
                                               new TreeNode(4),
                                               nullptr),
                                  new TreeNode(3));

    Solution sol;
    std::cout << "Max Depth: " << sol.maxDepth(root) << std::endl;
    return 0;
}
