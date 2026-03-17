#include <vector>
#include <queue>
#include <iostream>
#include <cassert>
// Problem: level order traversal
// Description: LeetCode-style solution for 'level order traversal'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: level order traversal
// This function performs level order traversal of a binary tree.
// The solution is achieved by using a queue to process nodes level by level.
// For each level, dequeue nodes, add their values to the result, and enqueue their children.
// When all nodes at a level are processed, start a new level.
// This ensures all nodes are visited in breadth-first order, achieving O(N) time and O(W) space, where W is the maximum width.
// Function: levelOrder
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
    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        if (!root) return {};

        std::queue<TreeNode*> queue;
        std::vector<std::vector<int>> results;
        results.push_back({});
        queue.push(root);
        int level_size = queue.size();
        int level_count = 0;

        while (!queue.empty()) {
            TreeNode* node{queue.front()};
            queue.pop();
            results.back().push_back(node->val);
            if (node->left) queue.push(node->left);
            if (node->right) queue.push(node->right);
            if (++level_count == level_size) {
                level_size = queue.size();
                if (level_size) results.push_back({});
                level_count = 0;
            }
        }
        return results;
    }
};

void printLevels(const std::vector<std::vector<int>>& levels) {
    // Function: printLevels
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].
    std::cout << "[\n";
    for (const auto& level : levels) {
        std::cout << "  [ ";
        for (int v : level) std::cout << v << " ";
        std::cout << "]\n";
    }
    std::cout << "]\n";
}

int main() {
    // Function: main
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].
    Solution sol;

    // Test 1: Empty tree
    {
        TreeNode* root = nullptr;
        auto res = sol.levelOrder(root);
        assert(res.empty());
        std::cout << "Test 1 passed (empty tree)\n";
    }

    // Test 2: Single node
    {
        TreeNode* root = new TreeNode(1);
        auto res = sol.levelOrder(root);

        assert(res.size() == 1);
        assert(res[0] == std::vector<int>({1}));

        printLevels(res);
        std::cout << "Test 2 passed (single node)\n";
        delete root;
    }

    // Test 3: Balanced tree
    //        3
    //       / \
    //      9  20
    //         / \
    //        15  7
    {
        TreeNode* root = new TreeNode(3,
                                      new TreeNode(9),
                                      new TreeNode(20, new TreeNode(15), new TreeNode(7)));

        auto res = sol.levelOrder(root);

        std::vector<std::vector<int>> expected{
            {3},
            {9, 20},
            {15, 7}};

        assert(res == expected);
        printLevels(res);
        std::cout << "Test 3 passed (balanced tree)\n";
    }

    // Test 4: Left-skewed tree
    // 1 -> 2 -> 3
    {
        TreeNode* root = new TreeNode(1,
                                      new TreeNode(2,
                                                   new TreeNode(3),
                                                   nullptr),
                                      nullptr);

        auto res = sol.levelOrder(root);

        std::vector<std::vector<int>> expected{
            {1},
            {2},
            {3}};

        assert(res == expected);
        printLevels(res);
        std::cout << "Test 4 passed (left-skewed tree)\n";
    }

    std::cout << "\nAll tests passed ✅\n";
    return 0;
}
