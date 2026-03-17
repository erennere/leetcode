#include <iostream>
#include <vector>
#include <algorithm>
// Problem: permutation ii
// Description: LeetCode-style solution for 'permutation ii'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: permutation ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void dfs(std::vector<int>& nums, std::vector<bool>& visited,
// Function: dfs
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
             std::vector<int>& current,
             std::vector<std::vector<int>>& results) {
        bool is_all_done = true;
        for (int i = 0; i < visited.size(); i++) {
            if (visited[i]) {
                is_all_done = false;
                visited[i] = false;
                current.push_back(nums[i]);
                dfs(nums, visited, current, results);
                current.pop_back();
                visited[i] = true;

                while (i + 1 < nums.size() && nums[i] == nums[i + 1]) i++;
            }
        }
        if (is_all_done) results.push_back(current);
    }

  public:
    std::vector<std::vector<int>> permuteUnique(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::vector<std::vector<int>> results;
        std::vector<int> current;
        std::vector<bool> visited(nums.size(), true);
        dfs(nums, visited, current, results);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    Solution s;

    {
        std::vector<int> nums = {1, 1, 2};
        auto res = s.permuteUnique(nums);
        for (auto& v : res) {
            for (int x : v) std::cout << x << " ";
            std::cout << "\n";
        }
        std::cout << "\n";
    }

    {
        std::vector<int> nums = {1, 2, 2, 3, 3};
        auto res = s.permuteUnique(nums);
        for (auto& v : res) {
            for (int x : v) std::cout << x << " ";
            std::cout << "\n";
        }
    }

    return 0;
}




