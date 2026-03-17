#include <vector>
#include <algorithm>
#include <iostream>
// Problem: longest increasing subseqeunce
// Description: LeetCode-style solution for 'longest increasing subseqeunce'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: longest increasing subseqeunce
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    int length(int i, std::vector<int>& nums, int prev, std::vector<std::vector<int>>& dp) {
// Function: length
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        if (i == nums.size()) return 0;

        int& res = dp[i][prev + 1];
        if (res != -1) return res;

        int skip = length(i + 1, nums, prev, dp);
        int take = 0;
        if (prev == -1 || nums[i] > nums[prev])
            take = 1 + length(i + 1, nums, i, dp);
        return res = std::max(skip, take);
    }

  public:
    int lengthOfLIS(std::vector<int>& nums) {
// Function: lengthOfLIS
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<int>> dp(nums.size(), std::vector<int>(nums.size(), -1));
        return length(0, nums, -1, dp);
    }
};

int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{10, 9, 2, 5, 3, 7, 101, 18};
    std::vector<int> nums1{0, 1, 0, 3, 2, 3};
    std::vector<int> nums2{7, 7, 7, 7, 7, 7, 7};
    std::cout << Solution().lengthOfLIS(nums) << std::endl;
    std::cout << Solution().lengthOfLIS(nums1) << std::endl;
    std::cout << Solution().lengthOfLIS(nums2) << std::endl;
    return 0;
}




