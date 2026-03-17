#include <iostream>
#include <vector>
#include <algorithm>
#include <iostream>
// Problem: merge intervals
// Description: LeetCode-style solution for 'merge intervals'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: merge intervals
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::vector<std::vector<int>> merge(std::vector<std::vector<int>>& intervals) {
        auto copy = intervals;
        std::sort(copy.begin(), copy.end(), [&](const std::vector<int>& x, const std::vector<int>& y) { return x[0] < y[0]; });
        std::vector<int> current = copy[0];
        std::vector<std::vector<int>> results;
        for (int i{1}; i < copy.size(); ++i) {
            auto& interval = copy[i];
            if (current[1] >= interval[0])
                current[1] = interval[1];
            else {
                results.push_back(current);
                current = interval;
            }
        }
        results.push_back(current);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::vector<std::vector<int>> intervals1 = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    std::vector<std::vector<int>> result1 = sol.merge(intervals1);

    std::cout << "Merged intervals 1:\n";
    for (const auto& interval : result1) {
        std::cout << "[" << interval[0] << ", " << interval[1] << "]\n";
    }

    std::vector<std::vector<int>> intervals2 = {{1, 4}, {4, 5}};
    std::vector<std::vector<int>> result2 = sol.merge(intervals2);

    std::cout << "Merged intervals 2:\n";
    for (const auto& interval : result2) {
        std::cout << "[" << interval[0] << ", " << interval[1] << "]\n";
    }

    std::vector<std::vector<int>> intervals3 = {{5, 6}, {1, 3}, {2, 4}, {7, 8}};
    std::vector<std::vector<int>> result3 = sol.merge(intervals3);

    std::cout << "Merged intervals 3:\n";
    for (const auto& interval : result3) {
        std::cout << "[" << interval[0] << ", " << interval[1] << "]\n";
    }

    return 0;
}




