#include <vector>
#include <unordered_map>
#include <iostream>
// Problem: twoSum
// Description: LeetCode-style solution for 'twoSum'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: twoSum
// This function finds two numbers in the array that add up to the target.
// The solution is achieved by using a single pass through the array.
// For each element, compute the complement (target - current number).
// Check if the complement exists in the hash map; if so, record the pair of indices.
// Otherwise, store the current number and its index in the map for future lookups.
// This ensures each number is processed once, leading to O(N) time and O(N) space.

std::vector<std::pair<int, int>> two_sum(const std::vector<int>& nums, int target) {
    std::vector<std::pair<int, int>> indices;
    std::unordered_map<int, int> seen; // number -> index

    for (int i = 0; i < nums.size(); ++i) {
        int complement = target - nums[i];
        if (seen.find(complement) != seen.end()) {
            indices.push_back({seen[complement], i});
        }
        seen[nums[i]] = i;
    }
    return indices;
}

int main() {
    // Function: main
    // This function implements the solution by using a hash map for constant-time lookups.
    // The algorithm works by [detailed steps based on approach].
    std::vector<int> nums = {2, 7, 11, 15, 3, 6};
    int target = 9;

    auto result = two_sum(nums, target);

    for (auto& p : result) {
        std::cout << "(" << p.first << ", " << p.second << ")\n";
    }
}
return 0;
