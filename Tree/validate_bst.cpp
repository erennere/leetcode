#include <iostream>
// Problem: validate bst
// Description: LeetCode-style solution for 'validate bst'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: validate bst
// This function implements the solution described above, using the approach in the file header.

using namespace std;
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
    // Function: helper
    // This function checks if a subtree is a valid BST within given min and max bounds.
    // The solution is achieved by recursively traversing the tree, ensuring each node's value is within the allowed range.
    // For each node, check if its value is greater than minVal and less than maxVal, then recursively check left and right subtrees with updated bounds.
    // This ensures all nodes satisfy BST properties, achieving O(N) time and O(H) space.
    bool helper(TreeNode* root, long long minVal, long long maxVal) {
        if (!root) return true;
        if (root->val <= minVal || root->val >= maxVal) return false;
        return helper(root->left, minVal, root->val) &&
               helper(root->right, root->val, maxVal);
    }

  public:
    // Function: isValidBST
    // This function checks if a binary tree is a valid BST.
    // The solution is achieved by calling the helper function with initial bounds of LONG_MIN and LONG_MAX.
    // This recursively verifies the BST property for all nodes.
    // O(N) time and O(H) space.
    bool isValidBST(TreeNode* root) {
        return helper(root, LONG_MIN, LONG_MAX);
    }
};

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    Solution sol;

    // Test 1: simple valid BST
    TreeNode* t1 = new TreeNode(2);
    t1->left = new TreeNode(1);
    t1->right = new TreeNode(3);

    // Test 2: simple invalid BST
    TreeNode* t2 = new TreeNode(5);
    t2->left = new TreeNode(1);
    t2->right = new TreeNode(4);
    t2->right->left = new TreeNode(3);
    t2->right->right = new TreeNode(6);

    // Test 3: invalid BST due to deeper subtree
    TreeNode* t3 = new TreeNode(10);
    t3->left = new TreeNode(5);
    t3->right = new TreeNode(15);
    t3->right->left = new TreeNode(6); // 6 < 10, violates BST property
    t3->right->right = new TreeNode(20);

    // Test 4: valid BST with negative values
    TreeNode* t4 = new TreeNode(0);
    t4->left = new TreeNode(-1);
    t4->right = new TreeNode(1);

    // Test 5: single node
    TreeNode* t5 = new TreeNode(42);

    cout << "Test 1 (valid): " << sol.isValidBST(t1) << endl;                 // Expected: 1
    cout << "Test 2 (invalid): " << sol.isValidBST(t2) << endl;               // Expected: 0
    cout << "Test 3 (invalid deeper): " << sol.isValidBST(t3) << endl;        // Expected: 0
    cout << "Test 4 (negative values valid): " << sol.isValidBST(t4) << endl; // Expected: 1
    cout << "Test 5 (single node valid): " << sol.isValidBST(t5) << endl;     // Expected: 1

    return 0;
}
