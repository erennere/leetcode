#include <string>
#include <vector>
#include <iostream>
// Problem: generate parentheses
// Description: LeetCode-style solution for 'generate parentheses'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: generate parentheses
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    void dfs(int n_unmatched, int n_matched, int n, std::string &current, std::vector<std::string> &results)
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    {
        if (n_unmatched == 0 && n_matched == n)
        {
            results.push_back(current);
            return;
        }

        if (n_unmatched + n_matched < n)
        {
            current.push_back('(');
            dfs(n_unmatched + 1, n_matched, n, current, results);
            current.pop_back();
        }

        if (n_unmatched > 0)
        {
            current.push_back(')');
            dfs(n_unmatched - 1, n_matched + 1, n, current, results);
            current.pop_back();
        }
    }
    std::vector<std::string> generateParenthesis(int n)
    {
        std::string current;
        std::vector<std::string> results;
        dfs(0, 0, n, current, results);
        return results;
    }
};

int main()
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
{
    int n = 3;
    auto results = Solution().generateParenthesis(3);

    for (const auto &result : results)
        std::cout << result << std::endl;
}




