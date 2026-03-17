#include <iostream>
#include <vector>
// Problem: convert sorted array to BST
// Description: LeetCode-style solution for 'convert sorted array to BST'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: convert sorted array to BST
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
    void recursive_function(std::vector<int>& nums, int left, int right, TreeNode* head, bool is_left) {
        // Function: recursive_function
        // This function builds a BST from a sorted array using recursion.
        // The solution is achieved by selecting the middle element as the root, then recursively building left and right subtrees from the left and right halves.
        // Attach the new node to the parent as left or right child based on is_left flag.
        // Base case: if left == right, attach the single element as a leaf.
        // This ensures a balanced BST, achieving O(N) time and O(log N) space.
        if (right - left > 1) {
            int mid = (left + right) / 2;
            TreeNode* node = new TreeNode(nums[mid]);
            recursive_function(nums, left, mid - 1, node, true);
            recursive_function(nums, mid + 1, right, node, false);
            if (is_left)
                head->left = node;
            else
                head->right = node;
        } else {
            if (left == right) {
                if (is_left)
                    head->left = new TreeNode(nums[left]);
                else
                    head->right = new TreeNode(nums[right]);
            } else {
                if (is_left) {
                    head->left = new TreeNode(nums[right]);
                    recursive_function(nums, left, left, head->left, true);
                } else {
                    head->right = new TreeNode(nums[left]);
                    recursive_function(nums, right, right, head->right, false);
                }
            }
        }
    }
    TreeNode* build(std::vector<int>& nums, int l, int r) {
        if (l > r) return nullptr;

        int mid = (l + r) / 2;

        TreeNode* node = new TreeNode(nums[mid]);
        node->left = build(nums, l, mid - 1);
        node->right = build(nums, mid + 1, r);

        return node;
    }

  public:
    TreeNode* sortedArrayToBST(std::vector<int>& nums) {
        /*         TreeNode* dummy = new TreeNode(0);
                recursive_function(nums, 0, nums.size() - 1, dummy, true);
                TreeNode* head = dummy->left;
                dummy->left = nullptr;
                dummy = nullptr;
                return head; */
        return build(nums, 0, nums.size() - 1);
    }
};

void print_inorder(TreeNode* root) {
    // Function: print_inorder
    // This function implements the solution by recursion and backtracking to explore possibilities.
    // The algorithm works by [detailed steps based on approach].
    if (!root) return;
    print_inorder(root->left);
    std::cout << root->val << " ";
    print_inorder(root->right);
}

int main() {
    // Function: main
    // This function implements the solution by recursion and backtracking to explore possibilities.
    // The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{-10, -3, 0, 5, 9};

    Solution sol;
    TreeNode* root = sol.sortedArrayToBST(nums);

    print_inorder(root);
    std::cout << std::endl;

    return 0;
}
