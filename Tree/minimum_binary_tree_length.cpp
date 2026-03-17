#include <algorithm>
#include <iostream>
// Problem: minimum binary tree length
// Description: LeetCode-style solution for 'minimum binary tree length'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: minimum binary tree length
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
    int minDepth(TreeNode* root) {
        // Function: minDepth
        // This function computes the minimum depth of a binary tree.
        // The solution is achieved by recursively traversing the tree.
        // For each node, compute the minimum depth of left and right subtrees.
        // If both children exist, return the minimum of their depths plus one; if only one exists, return the depth of that child plus one.
        // If the node is a leaf, return 1.
        // This ensures the shortest path from root to leaf is found, achieving O(N) time and O(H) space.
        if (!root) return 0;

        int left_min_depth = root->left ? minDepth(root->left) : -1;
        int right_min_depth = root->right ? minDepth(root->right) : -1;

        if (left_min_depth > 0 && right_min_depth > 0)
            return std::min(left_min_depth, right_min_depth) + 1;
        if (left_min_depth == -1 && right_min_depth == -1)
            return 1;
        return std::max(left_min_depth, right_min_depth) + 1;
    }
};

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    TreeNode a1 = TreeNode(4);
    TreeNode a2 = TreeNode(4);
    TreeNode a3 = TreeNode(3, &a1, &a2);
    TreeNode a4 = TreeNode(3);
    TreeNode a5 = TreeNode(2, &a3, &a4);
    TreeNode a6 = TreeNode(2);
    TreeNode a7 = TreeNode(1, &a5, &a6);

    TreeNode a8 = TreeNode(9);
    TreeNode a9 = TreeNode(15);
    TreeNode a10 = TreeNode(7);
    TreeNode a11 = TreeNode(20, &a9, &a10);
    TreeNode a12 = TreeNode(3, &a8, &a11);
    std::cout << Solution().minDepth(&a7) << std::endl;
    std::cout << Solution().minDepth(&a12) << std::endl;
}
