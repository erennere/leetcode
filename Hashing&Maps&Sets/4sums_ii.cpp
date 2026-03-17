#include <vector>
#include <unordered_map>
#include <iostream>
// Problem: 4sums ii
// Description: LeetCode-style solution for '4sums ii'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 4sums ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    std::unordered_map<int, int> create_map(std::vector<int>& nums1, std::vector<int>& nums2){
        std::unordered_map<int, int> map;
        for (int& i : nums1)
            for (int& j : nums2) map[i+j]++;
    return map;
    }
    int fourSumCount(std::vector<int>& nums1, std::vector<int>& nums2, std::vector<int>& nums3, std::vector<int>& nums4) {
// Function: fourSumCount
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::unordered_map<int, int> part1 = create_map(nums1, nums2);
        std::unordered_map<int, int> part2 = create_map(nums3, nums4);
        int result {0};
        for (auto& [sum, count] : part1){
            if (part2.find(-sum) == part2.end()) continue;
            result += count*part2[-sum];
        }
        return result;
    } 
};

// ---------------- Test functions ----------------
void test_case(std::vector<int> nums1, std::vector<int> nums2,
               std::vector<int> nums3, std::vector<int> nums4, int expected) {
    Solution sol;
    int result = sol.fourSumCount(nums1, nums2, nums3, nums4);
    std::cout << "Result: " << result << " | Expected: " << expected 
              << " | " << (result == expected ? "PASS" : "FAIL") << std::endl;
}

// ---------------- Main ----------------
int main() {
    // Test case 1
    test_case({1, 2}, {-2, -1}, {-1, 2}, {0, 2}, 2);
    
    // Test case 2
    test_case({0}, {0}, {0}, {0}, 1);
    
    // Test case 3
    test_case({1, 1}, {1, -1}, {-1, 1}, {-1, 1}, 6);

    return 0;
}




