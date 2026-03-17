#include <vector>
// Problem: permutations
// Description: LeetCode-style solution for 'permutations'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: permutations
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void backtracking(std::vector<std::vector<int>>& results, std::vector<int>& current, std::vector<bool>& visited, std::vector<int>& nums) {
// Function: backtracking
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        bool is_all_visited = true;
        for (int i{0}; i < visited.size(); ++i) {
            if (visited[i]) continue;
            is_all_visited = false;
            current.push_back(nums[i]);
            visited[i] = true;
            backtracking(results, current, visited, nums);
            visited[i] = false;
            current.pop_back();
        }
        if (is_all_visited) results.push_back(current);
    }

  public:
    std::vector<std::vector<int>> permute(std::vector<int>& nums) {
        std::vector<bool> visited(nums.size(), false);
        std::vector<std::vector<int>> results;
        std::vector<int> current;
        backtracking(results, current, visited, nums);
        return results;
    }
};

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::vector<int> nums1{1, 2, 3};
    auto result1 = sol.permute(nums1);

    std::cout << "Test 1:\n";
    for (const auto& perm : result1) {
        for (int n : perm) std::cout << n << " ";
        std::cout << "\n";
    }

    std::vector<int> nums2{0, 1};
    auto result2 = sol.permute(nums2);

    std::cout << "\nTest 2:\n";
    for (const auto& perm : result2) {
        for (int n : perm) std::cout << n << " ";
        std::cout << "\n";
    }

    std::vector<int> nums3{1};
    auto result3 = sol.permute(nums3);

    std::cout << "\nTest 3:\n";
    for (const auto& perm : result3) {
        for (int n : perm) std::cout << n << " ";
        std::cout << "\n";
    }

    return 0;
}




