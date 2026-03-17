#include <vector>
#include <iostream>
// Problem: unique paths
// Description: LeetCode-style solution for 'unique paths'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: unique paths
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
int uniquePathsWithObstacles(std::vector<std::vector<int>>& obstacleGrid) {
// Function: uniquePathsWithObstacles
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    int N = obstacleGrid.size();
    int M = obstacleGrid[0].size();

    std::vector<std::vector<int>> memo(N, std::vector<int>(M, 0));

    // destination
    if (obstacleGrid[N-1][M-1] == 0)
        memo[N-1][M-1] = 1;

    // last column (bottom-up)
    for (int i = N-2; i >= 0; --i) {
        if (obstacleGrid[i][M-1] == 0)
            memo[i][M-1] = memo[i+1][M-1];
    }

    // last row (right-to-left)
    for (int j = M-2; j >= 0; --j) {
        if (obstacleGrid[N-1][j] == 0)
            memo[N-1][j] = memo[N-1][j+1];
    }

    for (int i = N-2; i >= 0; --i) {
        for (int j = M-2; j >= 0; --j) {
            if (obstacleGrid[i][j] == 0)
                memo[i][j] = memo[i+1][j] + memo[i][j+1];
        }
    }
    return memo[0][0];
}
};
int main(){
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> obstacleGrid{{{0,0,0},{0,1,0}, {0,0,0}}};
    std::cout << Solution().uniquePathsWithObstacles(obstacleGrid) << std::endl;
    return 0;
}




