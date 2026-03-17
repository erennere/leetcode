// Problem: zigzag level order
// Description: LeetCode-style solution for 'zigzag level order'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

#include <vector>
#include <deque>
#include <iostream>
// Function: zigzag level order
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
    // Function: zigzagLevelOrder
    // This function performs zigzag level order traversal of a binary tree.
    // The solution is achieved by using a deque to process nodes level by level.
    // For each level, alternate between left-to-right and right-to-left order by toggling a flag.
    // Nodes are added to the deque and processed in the correct order for each level.
    // This ensures all nodes are visited once, achieving O(N) time and O(W) space, where W is the maximum width.
    std::vector<std::vector<int>> zigzagLevelOrder(TreeNode* root) {
        std::deque<TreeNode*> my_deq{root};
        std::vector<std::vector<int>> result;
        std::vector<int> temp;
        bool is_stack{false};
        int level_size = my_deq.size();
        int track{0};

        while (!my_deq.empty()) {
            if (track == level_size) {
                track = 0;
                is_stack = !is_stack;
                level_size = my_deq.size();
                result.push_back(temp);
                temp.clear();
            }
            if (is_stack) {
                TreeNode* node = my_deq.back();
                my_deq.pop_back();
                if (node->right) my_deq.push_front(node->right);
                if (node->left) my_deq.push_front(node->left);
                temp.push_back(node->val);
                track++;
            } else {
                TreeNode* node = my_deq.front();
                my_deq.pop_front();
                if (node->left) my_deq.push_back(node->left);
                if (node->right) my_deq.push_back(node->right);
                temp.push_back(node->val);
                track++;
            }
        }
        result.push_back(temp);
        return result;
    }
};

// Helper to print result
void printZigzag(const std::vector<std::vector<int>>& res) {
    for (const auto& level : res) {
        for (int val : level) std::cout << val << " ";
        std::cout << std::endl;
    }
}

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    // Build test tree:
    //       1
    //      / \
    //     2   3
    //    / \   \
    //   4   5   6
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    std::vector<std::vector<int>> result = Solution().zigzagLevelOrder(root);
    printZigzag(result);

    return 0;
}
