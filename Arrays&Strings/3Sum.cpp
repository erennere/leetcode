#include <iostream>
#include <vector>
#include <algorithm>
// Problem: 3Sum
// Description: LeetCode-style solution for '3Sum'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 3Sum
// This function finds all unique triplets in the array that sum to zero.
// The solution is achieved by first sorting the array to enable efficient pair finding.
// Then, for each element as the first number, use two pointers on the remaining array to find pairs that sum to the negative of the current element.
// Skip duplicate triplets by advancing pointers past equal values.
// This reduces the problem to O(N^2) time by fixing one element and solving two-sum for the rest, with O(1) extra space excluding output.

class Solution {
  public:
    std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
        std::vector<std::vector<int>> results;
        std::vector<int> nums_ = nums;
        std::sort(nums_.begin(), nums_.end());

        for (int i = 0; i < nums_.size(); ++i) {
            int left = i + 1;
            int right = nums_.size() - 1;
            int remainder = 0 - nums_[i];

            while (left < right) {
                int sum = nums_[left] + nums_[right];
                if (sum == remainder) {
                    results.push_back({nums_[i], nums_[left], nums_[right]});
                    while (left < right && nums_[left] == nums_[left + 1]) left++;
                    while (left < right && nums_[right] == nums_[right - 1]) right--;
                    left++;
                    right--;
                } else {
                    if (remainder > sum)
                        left++;
                    else
                        right--;
                }
            }
            while (i + 1 < nums_.size() && nums_[i] == nums_[i + 1]) i++;
        }
        return results;
    }
};

int main() {
    // Function: main
    // This function implements the solution by sorting the input and using two-pointer techniques.
    // The algorithm works by [detailed steps based on approach].
    std::vector<int> nums = {-1, 0, 1, 2, -1, -4};

    Solution s;
    auto res = s.threeSum(nums);

    for (auto& v : res) {
        std::cout << "[";
        for (int i = 0; i < v.size(); ++i) {
            std::cout << v[i];
            if (i + 1 < v.size()) std::cout << ", ";
        }
        std::cout << "]\n";
    }

    return 0;
}
