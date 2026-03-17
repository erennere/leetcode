#include <queue>
// Problem: symmetric tree
// Description: LeetCode-style solution for 'symmetric tree'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: symmetric tree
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
  private:
    // Function: mirror
    // This function checks if two subtrees are mirror images of each other.
    // The solution is achieved by recursively comparing the left subtree of one node with the right subtree of the other, and vice versa.
    // If both nodes are null, return true; if only one is null or values differ, return false.
    // Recursively check mirror for left/right and right/left pairs.
    // This ensures symmetry is checked at every level, achieving O(N) time and O(H) space.
    bool mirror(TreeNode* a, TreeNode* b) {
        if (!a && !b) return true;
        if (!a || !b) return false;
        if (a->val != b->val) return false;
        return mirror(a->left, b->right) && mirror(a->right, b->left);
    }

  public:
    // Function: isSymmetric
    // This function checks if a binary tree is symmetric.
    // The solution is achieved by using a queue to iteratively compare pairs of nodes.
    // For each pair, check if both are null or values match, then enqueue their children in mirrored order.
    // This processes all nodes, achieving O(N) time and O(H) space.
    bool isSymmetric(TreeNode* root) {
        std::queue<TreeNode*> q;
        q.push(root->left);
        q.push(root->right);

        while (!q.empty()) {
            TreeNode* x = q.front();
            q.pop();
            TreeNode* y = q.front();
            q.pop();

            if (!x && !y) continue;
            if (!x || !y) return false;
            if (x->val != y->val) false;

            q.push(x->left);
            q.push(y->right);

            q.push(x->right);
            q.push(y->left);
        }
        return true;
    }
};
