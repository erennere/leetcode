#include <vector>
#include <set>
#include <algorithm>
#include <iostream>
// Problem: contains duplicate iii
// Description: LeetCode-style solution for 'contains duplicate iii'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: contains duplicate iii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    bool containsNearbyAlmostDuplicate(std::vector<int>& nums, int indexDiff, int valueDiff) {
        std::vector<int> window;
        for (int i{0}; i <= nums.size() - indexDiff - 1; ++i) {
            window.clear();
            for (int j{0}; j <= indexDiff; ++j) window.push_back(nums[i + j]);
            std::sort(window.begin(), window.end());
            for (int j{0}; j < window.size() - 1; ++j)
                if (window[j + 1] - window[j] <= valueDiff) return true;
        }
        return false;
    }
    bool containsNearbyAlmostDuplicateFaster(std::vector<int>& nums, int indexDiff, int valueDiff) {
        std::set<int> window;
        for (int i{0}; i < nums.size(); ++i) {
            int x = nums[i];
            auto it = window.lower_bound(x - valueDiff);
            if (it != window.end() && *it - x <= valueDiff) return true;
            window.insert(x);
            if (i >= indexDiff) window.erase(nums[i - indexDiff]);
        }
        return false;
    }
};

int main() {
// Function: main
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{{1, 5, 9, 1, 5, 9}};
    std::vector<int> nums2{{1, 2, 3, 1}};
    std::cout << Solution().containsNearbyAlmostDuplicate(nums, 2, 3) << std::endl;
    std::cout << Solution().containsNearbyAlmostDuplicate(nums2, 3, 0) << std::endl;

    std::cout << Solution().containsNearbyAlmostDuplicateFaster(nums, 2, 3) << std::endl;
    std::cout << Solution().containsNearbyAlmostDuplicateFaster(nums2, 3, 0) << std::endl;
    return 0;
}




