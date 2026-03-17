#include <vector>
#include <unordered_map>
// Problem: subarrays sum k
// Description: LeetCode-style solution for 'subarrays sum k'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: subarrays sum k
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int subarraySum(std::vector<int>& nums, int k) {
// Function: subarraySum
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::unordered_map<int,int> sums;
    sums[0] = 1;  // sum of 0 occurs once before we start
    int sum = 0;
    int count = 0;
    
    for (int x : nums) {
        sum += x;  // include current number
        if (sums.find(sum - k) != sums.end()) {
            count += sums[sum - k];  // add all previous sums that make a valid subarray
        }
        sums[sum]++;  // record current sum
    }
    
    return count;
}

};




