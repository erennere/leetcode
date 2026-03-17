#include <vector>
#include <unordered_map>
#include <cassert>
#include <iostream>
// Problem: two sums
// Description: LeetCode-style solution for 'two sums'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: two sums
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        if (nums.empty()) return {};
        std::unordered_map<int, int> map;
        for (int i{0}; i<nums.size(); ++i){
            if (map.count(target - nums[i])) return {map[target-nums[i]], i};
            map[nums[i]] = i;
        }
    return {};
    }
};

void assert_equal(const std::vector<int>& a, const std::vector<int>& b) {
// Function: assert_equal
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    assert(a.size() == b.size());
    for (size_t i = 0; i < a.size(); ++i)
        assert(a[i] == b[i]);
}

void test_two_sum_basic() {
// Function: test_two_sum_basic
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{2, 7, 11, 15};
    int target = 9;

    auto result = s.twoSum(nums, target);
    assert_equal(result, {0, 1});
}

void test_two_sum_duplicates() {
// Function: test_two_sum_duplicates
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{3, 3};
    int target = 6;

    auto result = s.twoSum(nums, target);
    assert_equal(result, {0, 1});
}

void test_two_sum_negative_numbers() {
// Function: test_two_sum_negative_numbers
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{-1, -2, -3, -4, -5};
    int target = -8;

    auto result = s.twoSum(nums, target);
    assert_equal(result, {2, 4}); // -3 + -5
}

void test_two_sum_no_solution() {
// Function: test_two_sum_no_solution
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{1, 2, 3};
    int target = 10;

    auto result = s.twoSum(nums, target);
    assert(result.empty());
}

void test_two_sum_empty() {
// Function: test_two_sum_empty
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{};
    int target = 5;

    auto result = s.twoSum(nums, target);
    assert(result.empty());
}

void test_two_sum_single_element() {
// Function: test_two_sum_single_element
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<int> nums{5};
    int target = 5;

    auto result = s.twoSum(nums, target);
    assert(result.empty());
}

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    test_two_sum_basic();
    test_two_sum_duplicates();
    test_two_sum_negative_numbers();
    test_two_sum_no_solution();
    test_two_sum_empty();
    test_two_sum_single_element();

    std::cout << "All tests passed ✅\n";
    return 0;
}





