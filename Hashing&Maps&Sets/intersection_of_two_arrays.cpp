#include <vector>
#include <unordered_set>
// Problem: intersection of two arrays
// Description: LeetCode-style solution for 'intersection of two arrays'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: intersection of two arrays
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::vector<int> intersection(std::vector<int>& nums1, std::vector<int>& nums2) {
        std::vector<int> results;
        std::unordered_set<int> unique;
        for (int k : nums1) unique.insert(k);
        for (int k : nums2) unique.insert(k);
        for (int k : unique) results.push_back(k);
        return results;
    }
};




