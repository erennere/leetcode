#include <vector>
#include <iostream>
#include <utility>
// Problem: isSameTree
// Description: LeetCode-style solution for 'isSameTree'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: isSameTree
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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // Function: isSameTree
        // This function checks if two binary trees are identical.
        // The solution is achieved by using a stack to iteratively compare pairs of nodes.
        // For each pair, check if both are null or values match, then push their children onto the stack.
        // If any mismatch is found, return false; otherwise, return true after all nodes are processed.
        // This ensures all nodes are compared, achieving O(N) time and O(H) space.
        std::vector<std::pair<TreeNode*, TreeNode*>> stack;
        stack.push_back({p, q});
        while (!stack.empty()) {
            auto pair = stack.back();
            stack.pop_back();

            TreeNode* p_curr = pair.first;
            TreeNode* q_curr = pair.second;

            if (p_curr == nullptr && q_curr == nullptr) continue;
            if (p_curr == nullptr || q_curr == nullptr) return false;
            if (p_curr->val != q_curr->val) return false;

            stack.push_back({p_curr->right, q_curr->right});
            stack.push_back({p_curr->left, q_curr->left});
        }
        return true;
    }
};

void printResult(bool condition, const std::string& testName) {
    // Function: printResult
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    std::cout << testName << ": "
              << (condition ? "PASSED" : "FAILED")
              << std::endl;
}

int main() {
    // Function: main
    // This function implements the solution by linear iteration.
    // The algorithm works by [detailed steps based on approach].
    Solution sol;

    // Test 1: Both empty
    printResult(sol.isSameTree(nullptr, nullptr) == true, "Test 1 (both null)");

    // Test 2: One empty
    TreeNode* t1 = new TreeNode(1);
    printResult(sol.isSameTree(t1, nullptr) == false, "Test 2 (one null)");

    // Test 3: Same single node
    TreeNode* t2 = new TreeNode(1);
    printResult(sol.isSameTree(t1, t2) == true, "Test 3 (single node equal)");

    // Test 4: Different values
    TreeNode* t3 = new TreeNode(2);
    printResult(sol.isSameTree(t1, t3) == false, "Test 4 (single node different)");

    // Test 5: Same structure and values
    TreeNode* a1 = new TreeNode(1,
                                new TreeNode(2),
                                new TreeNode(3));

    TreeNode* a2 = new TreeNode(1,
                                new TreeNode(2),
                                new TreeNode(3));

    printResult(sol.isSameTree(a1, a2) == true, "Test 5 (same full tree)");

    // Test 6: Same values, different structure
    TreeNode* b1 = new TreeNode(1,
                                new TreeNode(2, new TreeNode(3), nullptr),
                                nullptr);

    TreeNode* b2 = new TreeNode(1,
                                new TreeNode(2),
                                new TreeNode(3));

    printResult(sol.isSameTree(b1, b2) == false, "Test 6 (different structure)");

    return 0;
}
