#include <vector>
#include <cmath>
#include <unordered_set>
// Problem: longestConsecutiveSequence
// Description: LeetCode-style solution for 'longestConsecutiveSequence'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: longestConsecutiveSequence
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
// Function: longestConsecutive
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        int min{nums[0]};
        int max{nums[nums.size()-1]};
        std::unordered_set<int> my_set;
        for (int i{0}; i < nums.size(); ++i){
            int n = nums[i];
            if (n < min) min = n;
            if (n > max) max = n;
            if (my_set.find(n) == my_set.end()) my_set.insert(n);
        }
        int length {0};
        int max_length {0};
        for (int i{min}; i<=max; i++){
            if (my_set.find(i) != my_set.end()) length++;
            else {
                    if (length > max_length) max_length = length;
                    length = 0;
                }
        }
        return max_length > length ? max_length : length;
    }
    int longestConsecutive(std::vector<int>& nums) {
// Function: longestConsecutive
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    if (nums.empty()) return 0;

    std::unordered_set<int> my_set(nums.begin(), nums.end());
    int max_length = 0;

    for (int n : my_set) {
        // Only start counting from the beginning of a sequence
        if (my_set.find(n - 1) == my_set.end()) {
            int length = 1;
            while (my_set.find(n + length) != my_set.end()) length++;
            max_length = std::max(max_length, length);
        }
    }

    return max_length;
}
};




