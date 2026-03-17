#include <vector>
// Problem: unique paths ii
// Description: LeetCode-style solution for 'unique paths ii'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: unique paths ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    int uniquePathsWithObstacles(std::vector<std::vector<int>>& obstacleGrid) {
// Function: uniquePathsWithObstacles
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        std::vector<std::vector<int>> dp(m, std::vector<int>(n, 0));
        dp[m - 1][n - 1] = 1;
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (obstacleGrid[i][j]) {
                    dp[i][j] = 0;
                    continue;
                }
                if (i == m - 1 && j == n - 1) continue;
                int right = j == n - 1 ? 0 : dp[i][j + 1];
                int bottom = i == m - 1 ? 0 : dp[i + 1][j];
                dp[i][j] = right + bottom;
            }
        }
        return dp[0][0];
    }
    int uniquePathsWithObstacles1D(std::vector<std::vector<int>>& obstacleGrid) {
// Function: uniquePathsWithObstacles1D
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int n = obstacleGrid[0].size();
        int m = obstacleGrid.size();
        std::vector<int> dp(n, 0);
        dp[n - 1] = 1;
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (obstacleGrid[i][j]) {
                    dp[j] = 0;
                    continue;
                }
                if (j == n - 1) continue;
                dp[j] += dp[j + 1];
            }
        }
        return dp[0];
    }
};

#include <iostream>
int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> obstacleGrid{{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    std::cout << Solution().uniquePathsWithObstacles1D(obstacleGrid) << std::endl;
    return 0;
}




