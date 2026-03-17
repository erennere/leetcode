#include <iostream>
// Problem: Lowest Common Ancestor of a Binary Search Tree
// Description: LeetCode-style solution for 'Lowest Common Ancestor of a Binary Search Tree'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: Lowest Common Ancestor of a Binary Search Tree
// This function implements the solution described above, using the approach in the file header.

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
  public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Function: lowestCommonAncestor
        // This function finds the lowest common ancestor of two nodes in a BST.
        // The solution is achieved by traversing the tree from the root.
        // If both nodes are less than the root, recurse left; if both are greater, recurse right.
        // Otherwise, the root is the lowest common ancestor.
        // This leverages BST properties for efficient search, achieving O(H) time and O(1) space.
        if (root && p->val < root->val && q->val < root->val) return lowestCommonAncestor(root->left, p, q);
        if (root && p->val > root->val && q->val > root->val) return lowestCommonAncestor(root->right, p, q);
        return root;
    }
};

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    TreeNode* root = new TreeNode(6);
    root->left = new TreeNode(2);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(0);
    root->left->right = new TreeNode(4);
    root->left->right->left = new TreeNode(3);
    root->left->right->right = new TreeNode(5);
    root->right->left = new TreeNode(7);
    root->right->right = new TreeNode(9);

    Solution sol;

    TreeNode* p = root->left;        // Node 2
    TreeNode* q = root->left->right; // Node 4
    TreeNode* lca = sol.lowestCommonAncestor(root, p, q);
    std::cout << "LCA of 2 and 4: " << lca->val << std::endl; // 2

    p = root->left;  // Node 2
    q = root->right; // Node 8
    lca = sol.lowestCommonAncestor(root, p, q);
    std::cout << "LCA of 2 and 8: " << lca->val << std::endl; // 6

    p = root->left->right->left;  // Node 3
    q = root->left->right->right; // Node 5
    lca = sol.lowestCommonAncestor(root, p, q);
    std::cout << "LCA of 3 and 5: " << lca->val << std::endl; // 4

    return 0;
}
