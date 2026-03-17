#include <vector>
#include <algorithm>
#include <iostream>
// Problem: maximum product subarray
// Description: LeetCode-style solution for 'maximum product subarray'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: maximum product subarray
// This function implements the solution described above, using the approach in the file header.

class Solution {

  private:
    std::pair<int, int> maxProduct(std::vector<int>& nums, int j, std::vector<std::pair<int, int>>& dp) {
        auto& res = dp[j];
        if (res.first != INT_MAX && res.second != INT_MIN) return res;
        if (j == nums.size()) return {1, 1};
        auto [max, min] = maxProduct(nums, j + 1, dp);
        int val = nums[j];
        return res = {std::max({max * val, min * val, val}), std::min({max * val, min * val, val})};
    }

  public:
    int maxProduct(std::vector<int>& nums, bool bottom_up = true) {
// Function: maxProduct
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        if (!bottom_up) {
            std::vector<std::pair<int, int>> dp(nums.size() + 1, {INT_MAX, INT_MIN});
            return maxProduct(nums, 0, dp).first;
        } else {
            int max = nums[0];
            int min = nums[0];
            int ans = nums[0];
            for (int i = 1; i < nums.size(); i++) {
                int val = nums[i];
                max = std::max({max * val, min * val, val});
                min = std::min({max * val, min * val, val});
                ans = std::max(max, ans);
            }
            return ans;
        }
    }
};

int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{2, 3, -2, 4};
    std::cout << Solution().maxProduct(nums) << std::endl;
    return 0;
}




