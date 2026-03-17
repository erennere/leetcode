#include <vector>
#include <iostream>
// Problem: subsets
// Description: LeetCode-style solution for 'subsets'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: subsets
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    void dfs(std::vector<int>& nums, int i, std::vector<int>& current_set, std::vector<std::vector<int>>& results) {
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        if (i == nums.size()) {
            results.push_back(current_set);
            return;
        }
        dfs(nums, i + 1, current_set, results);
        current_set.push_back(nums[i]);
        dfs(nums, i + 1, current_set, results);
        current_set.pop_back();
    }
    std::vector<std::vector<int>> subsets(std::vector<int>& nums) {
        std::vector<std::vector<int>> results;
        std::vector<int> current_set;
        dfs(nums, 0, current_set, results);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{{1, 2, 3}};
    std::vector<int> nums_{{0}};

    auto results = Solution().subsets(nums);
    auto result_ = Solution().subsets(nums_);

    for (auto& set : results) {
        std::cout << "[";
        for (int k : set) std::cout << k << ", ";
        std::cout << "]" << std::endl;
    }

    for (auto& set : result_) {
        std::cout << "[";
        for (int k : set) std::cout << k << ", ";
        std::cout << "]" << std::endl;
    }
    return 0;
}




