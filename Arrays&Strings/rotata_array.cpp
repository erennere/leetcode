#include <vector>
#include <algorithm>
#include <iostream>
// Problem: rotata array
// Description: LeetCode-style solution for 'rotata array'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: rotata array
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    void rotate(std::vector<int>& nums, int k) {
// Function: rotate
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        std::reverse(nums.begin(), nums.end());
        std::reverse(nums.begin(), nums.begin() + (k % nums.size()));
        std::reverse(nums.begin() + (k % nums.size()), nums.end());
    }
};
void print(std::vector<int>& nums) {
// Function: print
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    for (int i = 0; i < nums.size(); i++)
        std::cout << nums[i] << (i != nums.size() - 1 ? ", " : "\n");
}
int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums{1, 2, 3, 4, 5, 6, 7, 8, 9};
    print(nums);
    Solution().rotate(nums, 3);
    print(nums);
    return 0;
}




