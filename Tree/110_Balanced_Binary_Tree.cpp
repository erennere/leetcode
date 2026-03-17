#include <iostream>
// Problem: 110 Balanced Binary Tree
// Description: LeetCode-style solution for '110 Balanced Binary Tree'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 110 Balanced Binary Tree
// This function implements the solution described above, using the approach in the file header.

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

class Solution {
public:
    int height(TreeNode* root){
// Function: height
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        int left{0};
        int right{0};

        if (root->left != nullptr) left = 1 + height(root->left);
        if (root->right != nullptr) right = 1 + height(root->right); 
        return left > right ? left : right;

    }
    bool isBalanced(TreeNode* root) {
        int left = height(root->left);
        int right = height(root ->right);
        return left >= right ? left - right <=1 : right - left<=1; 
    }
};

int main(){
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
    std::cout << Solution().isBalanced(&a7) << std::endl;
    std::cout << Solution().isBalanced(&a12) << std::endl;
}




