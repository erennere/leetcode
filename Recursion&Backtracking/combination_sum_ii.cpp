#include <vector>
#include <algorithm>
#include <iostream>
// Problem: combination sum ii
// Description: LeetCode-style solution for 'combination sum ii'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: combination sum ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void dfs(std::vector<std::vector<int>>& results, std::vector<int>& current, std::vector<int>& candidates, int i, int target) {
// Function: dfs
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
        if (target == 0) {
            results.push_back(current);
            return;
        }
        if (i == candidates.size()) return;

        // take
        if (target - candidates[i] >= 0) {
            current.push_back(candidates[i]);
            dfs(results, current, candidates, i + 1, target - candidates[i]);
            current.pop_back();
        }

        // skip current number and all duplicates
        int next = i + 1;
        while (next < candidates.size() && candidates[next] == candidates[i]) next++;
        dfs(results, current, candidates, next, target);
    }

  public:
    std::vector<std::vector<int>> combinationSum2(std::vector<int>& candidates, int target) {
        std::vector<int> sorted = candidates;
        std::sort(sorted.begin(), sorted.end());
        std::vector<std::vector<int>> results;
        std::vector<int> current;
        dfs(results, current, sorted, 0, target);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> candidates1{10, 1, 2, 7, 6, 1, 5};
    std::vector<int> candidates2{2, 5, 2, 1, 2};
    int target1 = 8;
    int target2 = 5;
    auto results1 = Solution().combinationSum2(candidates1, target1);
    auto results2 = Solution().combinationSum2(candidates2, target2);
    std::cout << "[";
    for (auto& group : results1) {
        std::cout << "[";
        for (int k : group) std::cout << k << ", ";
        std::cout << "]";
    }
    std::cout << "]" << std::endl;

    std::cout << "[";
    for (auto& group : results2) {
        std::cout << "[";
        for (int k : group) std::cout << k << ", ";
        std::cout << "]";
    }
    std::cout << "]" << std::endl;
    return 0;
}




