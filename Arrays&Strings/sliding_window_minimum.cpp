#include <deque>
#include <vector>
#include <iostream>
// Problem: sliding window minimum
// Description: LeetCode-style solution for 'sliding window minimum'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: sliding window minimum
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::vector<int> minSlidingWindow(std::vector<int>& nums, int k) {
        std::deque<int> window;
        std::vector<int> results;

        for (int i{0}; i < nums.size(); ++i) {

            int num = nums[i];
            while (!window.empty() && window.back() > num) window.pop_back();
            window.push_back(num);

            if (i >= k - 1) {
                results.push_back(window.front());
                if (nums[i - k + 1] == window.front()) window.pop_front();
            }
        }
        return results;
    }
};
int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{1, 3, -1, -3, 5, 3, 6, 7};
    std::vector<int> results = Solution().minSlidingWindow(nums, 3);

    std::vector<int> nums_{1};
    std::vector<int> results_ = Solution().minSlidingWindow(nums_, 1);

    std::cout << "[";
    for (int k : results) std::cout << k << ", ";
    std::cout << std::endl;

    std::cout << "[";
    for (int k : results_) std::cout << k << ", ";
    std::cout << std::endl;
    return 0;
}




