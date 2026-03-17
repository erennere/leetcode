#include <vector>
#include <algorithm>
// Problem: 4sum
// Description: LeetCode-style solution for '4sum'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 4sum
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    std::vector<std::vector<int>> fourSum(std::vector<int> &nums, int target)
    {
        std::vector<std::vector<int>> results;
        std::vector<int> nums_copy = nums;
        std::sort(nums_copy.begin(), nums.end());

        int n = nums.size();
        for (int i{0}; i < n - 3; ++i)
        {
            for (int j{i + 1}; j < n - 2; ++j)
            {
                long long fixed_sum = nums[i] + nums[j];
                int left = j + 1;
                int right = n - 1;

                while (left < right)
                {
                    long long sum = fixed_sum + left + right;
                    if (sum == target)
                    {
                        results.push_back({nums[i], nums[j], nums[left], nums[right]});
                        while (left < right && nums[left] == nums[left + 1])
                            ++left;
                        while (left < right && nums[right] == nums[right - 1])
                            --right;
                        ++left;
                        --right;
                    }
                    else if (sum < target)
                        ++left;
                    else
                        --right;
                }
            }
        }
        return results;
    }
};




