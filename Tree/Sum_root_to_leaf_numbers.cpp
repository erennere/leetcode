// Problem: Sum root to leaf numbers
// Description: LeetCode-style solution for 'Sum root to leaf numbers'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

#include <vector>
#include <iostream>
// Function: Sum root to leaf numbers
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
    void dfs(TreeNode* root, int num, std::vector<int>& results) {
        // Function: dfs
        // This function computes all root-to-leaf numbers in a binary tree.
        // The solution is achieved by recursively traversing the tree, building the number as we go.
        // At each node, multiply the current number by 10 and add the node's value.
        // If a leaf node is reached, add the number to the results vector.
        // This explores all paths from root to leaf, achieving O(N) time and O(H) space.
        num *= 10;
        num += root->val;
        bool is_leaf = true;
        if (root->left) {
            dfs(root->left, num, results);
            is_leaf = false;
        }
        if (root->right) {
            dfs(root->right, num, results);
            is_leaf = false;
        }
        if (is_leaf) results.push_back(num);
    }

    std::vector<int> sumNumbers(TreeNode* root) {
        std::vector<int> results;
        dfs(root, 0, results);
        return results;
    }
};

// Helper function to free memory
void deleteTree(TreeNode* root) {
    if (!root) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

// Helper function to print vector
void printVector(const std::vector<int>& v) {
    for (int num : v)
        std::cout << num << " ";
    std::cout << std::endl;
}

int main() {
    // Function: main
    // This function implements the solution by dynamic programming to build solutions from subproblems.
    // The algorithm works by [detailed steps based on approach].

    /*
            1
           / \
          2   3

        Expected paths:
        12
        13
    */

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);

    Solution sol;
    std::vector<int> result1 = sol.sumNumbers(root1);

    std::cout << "Test Case 1: ";
    printVector(result1);

    deleteTree(root1);

    /*
            4
           / \
          9   0
         / \
        5   1

        Expected paths:
        495
        491
        40
    */

    TreeNode* root2 = new TreeNode(4);
    root2->left = new TreeNode(9);
    root2->right = new TreeNode(0);
    root2->left->left = new TreeNode(5);
    root2->left->right = new TreeNode(1);

    std::vector<int> result2 = sol.sumNumbers(root2);

    std::cout << "Test Case 2: ";
    printVector(result2);

    deleteTree(root2);

    return 0;
}
