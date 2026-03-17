#include <string>
#include <vector>
#include <iostream>
// Problem: distinct subsequences
// Description: LeetCode-style solution for 'distinct subsequences'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: distinct subsequences
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    int numDistinct(std::string& s, std::string& t, int i, int j, std::vector<std::vector<int>>& dp) {
// Function: numDistinct
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int& res = dp[i][j];
        if (res != -1) return res;
        if (j == t.size()) return res = 1;
        if (i == s.size()) return res = 0;
        int take = s[i] == t[j] ? numDistinct(s, t, i + 1, j + 1, dp) : 0;
        int skip = numDistinct(s, t, i + 1, j, dp);
        return res = take + skip;
    }

  public:
    int numDistinct(std::string s, std::string t, bool is_bottom_up = true, bool is_1_D = true) {
// Function: numDistinct
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int n = s.size();
        int m = t.size();
        if (!is_bottom_up) {
            std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1, -1));
            return numDistinct(s, t, 0, 0, dp);
        }

        if (is_1_D) {
            std::vector<int> dp(m + 1, 0);
            dp[m] = 1;
            for (int i = n - 1; i >= 0; --i) {
                for (int j = m - 1; j >= 0; --j) {
                    dp[j] += s[i] == t[j] ? dp[j + 1] : 0;
                }
            }
            return dp[0];
        }

        std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1, 0));
        for (int i = 0; i <= n; i++) dp[i][m] = 1;
        for (int i = n - 1; i >= 0; --i) {
            for (int j = m - 1; j >= 0; --j) {
                int take = s[i] == t[j] ? dp[i + 1][j + 1] : 0;
                int skip = dp[i + 1][j];
                dp[i][j] = take + skip;
            }
        }
        return dp[0][0];
    }
};

int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::string s{"babgbag"};
    std::string t{"bag"};
    std::cout << Solution().numDistinct(s, t, true, true) << std::endl;
    return 0;
}




