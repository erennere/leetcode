#include <vector>
#include <iostream>
#include <algorithm>
// Problem: combination sum
// Description: LeetCode-style solution for 'combination sum'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: combination sum
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    void dfs(const std::vector<int>& candidates,
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
             std::vector<std::vector<int>>& combs,
             std::vector<int>&path,
             int target,
             int i)
    {
        if (target == 0) combs.push_back(path);
        for (int j{i}; j<candidates.size(); ++j){
            int num{candidates[j]};
            if (num > target) continue;
            path.push_back(num);
            dfs(candidates, combs, path, target-num, j);
            path.pop_back();
        }
    }

    std::vector<std::vector<int>> combinationSum(const std::vector<int>& candidates, int target){
        if (candidates.empty()) return {};

        std::vector<std::vector<int>> combs;
        std::vector<int> path;
        dfs(candidates, combs, path, target, 0);

        // Remove empty placeholder at the beginning
        std::vector<std::vector<int>> result;
        for (auto &c : combs)
            if (!c.empty())
                result.push_back(c);
        return result;
    }
};

/* ==================== PRINT FUNCTION ==================== */
void printCombinations(const std::vector<std::vector<int>>& combs) {
// Function: printCombinations
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::cout << "{\n";
    for (const auto& c : combs) {
        std::cout << "  { ";
        for (int x : c)
            std::cout << x << " ";
        std::cout << "}\n";
    }
    std::cout << "}\n";
}

/* ==================== TEST FUNCTIONS ==================== */
void test_cases() {
// Function: test_cases
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    Solution s;

    std::cout << "Test 1: candidates = [2,3,6,7], target = 7\n";
    auto r1 = s.combinationSum({2,3,6,7}, 7);
    printCombinations(r1);

    std::cout << "\nTest 2: candidates = [2,3,5], target = 8\n";
    auto r2 = s.combinationSum({2,3,5}, 8);
    printCombinations(r2);

    std::cout << "\nTest 3: candidates = [5,10], target = 3\n";
    auto r3 = s.combinationSum({5,10}, 3);
    printCombinations(r3);

    std::cout << "\nTest 4: candidates = [2], target = 6\n";
    auto r4 = s.combinationSum({2}, 6);
    printCombinations(r4);

    std::cout << "\nTest 5: candidates = [7,3,2], target = 7\n";
    auto r5 = s.combinationSum({7,3,2}, 7);
    printCombinations(r5);
}

/* ==================== MAIN ==================== */
int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    test_cases();
    return 0;
}





