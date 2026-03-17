#include <vector>
#include <algorithm>
#include <iostream>
// Problem: house robber
// Description: LeetCode-style solution for 'house robber'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: house robber
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    int rob(std::vector<int>& nums, int i, std::vector<int>& memo) {
// Function: rob
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        if (i >= nums.size()) return 0;
        int& res = memo[i];
        if (res != -1) return res;
        return res = std::max({rob(nums, i + 1, memo), nums[i] + rob(nums, i + 2, memo)});
    }
    int rob(std::vector<int>& nums) {
// Function: rob
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        std::vector<int> memo(nums.size(), -1);
        return rob(nums, 0, memo);
    }
};
int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{1, 2, 3, 1};
    std::cout << Solution().rob(nums) << std::endl;
    return 0;
}




