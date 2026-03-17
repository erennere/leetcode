#include <algorithm>
#include <iostream>
// Problem: 543 Diameter of Binary Tree
// Description: LeetCode-style solution for '543 Diameter of Binary Tree'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 543 Diameter of Binary Tree
// This function implements the solution described above, using the approach in the file header.

struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
    
      int height(){
// Function: height
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        int left_height = 0, right_height = 0;
        left_height = this->left ? 1 + this->left->height() : 0;
        right_height = this->right ? 1 + this->right->height() : 0;
        return left_height > right_height ? left_height : right_height;
      }
  };

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
// Function: diameterOfBinaryTree
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        int left_height = root->left ? 1 + root->left->height() : 0;
        int right_height = root->right ? 1 + root->right->height() : 0;
        int left_diameter = root->left ? diameterOfBinaryTree(root->left) : 0;
        int right_diameter = root->right ? diameterOfBinaryTree(root->right) : 0;
        return std::max({left_diameter, right_diameter, left_height+right_height});
    }   

    // OR
    int diameter = 0;
    int dfs(TreeNode* node) {
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        if (!node) return 0;
        int left_height  = dfs(node->left);
        int right_height = dfs(node->right);
        diameter = std::max(diameter, left_height + right_height);
        return 1 + std::max(left_height, right_height);
    }

    int diameterOfBinaryTreeSinglePass(TreeNode* root) {
// Function: diameterOfBinaryTreeSinglePass
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        dfs(root);
        return diameter;
    }
};

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    // Test 1: single node
    TreeNode* t1 = new TreeNode(1);
    std::cout << "Test 1 diameter: "
              << sol.diameterOfBinaryTree(t1) << std::endl;

    // Test 2: two nodes (root + left)
    TreeNode* t2 = new TreeNode(1,
        new TreeNode(2),
        nullptr
    );
    std::cout << "Test 2 diameter: "
              << sol.diameterOfBinaryTree(t2) << std::endl;

    // Test 3: balanced tree
    //        1
    //       / \
    //      2   3
    //     / \
    //    4   5
    TreeNode* t3 = new TreeNode(1,
        new TreeNode(2,
            new TreeNode(4),
            new TreeNode(5)
        ),
        new TreeNode(3)
    );
    std::cout << "Test 3 diameter: "
              << sol.diameterOfBinaryTree(t3) << std::endl;

    // Test 4: skewed tree (all right)
    // 1 -> 2 -> 3 -> 4
    TreeNode* t4 = new TreeNode(1,
        nullptr,
        new TreeNode(2,
            nullptr,
            new TreeNode(3,
                nullptr,
                new TreeNode(4)
            )
        )
    );
    std::cout << "Test 4 diameter: "
              << sol.diameterOfBinaryTree(t4) << std::endl;

    // Test 5: longer diameter not passing through root
    //        1
    //       / \
    //      2   3
    //     /
    //    4
    //   /
    //  5
    TreeNode* t5 = new TreeNode(1,
        new TreeNode(2,
            new TreeNode(4,
                new TreeNode(5),
                nullptr
            ),
            nullptr
        ),
        new TreeNode(3)
    );
    std::cout << "Test 5 diameter: "
              << sol.diameterOfBinaryTree(t5) << std::endl;

    return 0;
}





