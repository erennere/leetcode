#include <vector>
#include <algorithm>
// Problem: maximum subarray
// Description: LeetCode-style solution for 'maximum subarray'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: maximum subarray
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    int maxSubArray(std::vector<int>& nums) {
// Function: maxSubArray
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        int sum = nums[0];
        int best = nums[0];
        for (int i = 0; i < nums.size(); i++) {
            sum = std::max(nums[i], sum + nums[i]);
            best = std::max(best, sum);
        }
        return best;
    }
};




