#include <vector>
#include <iostream>
#include <cassert>
#include <algorithm>
// Problem: minimum path sum
// Description: LeetCode-style solution for 'minimum path sum'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: minimum path sum
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int minPathSum(std::vector<std::vector<int>>& grid) {
// Function: minPathSum
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int N = grid.size();
        int M = grid[0].size();

        assert(N >= 1 && M >= 0);

        std::vector<std::vector<int>> dp(N, std::vector<int>(M));

        dp[N-1][M-1] = grid[N-1][M-1];

        for (int i = N-2; i >= 0; --i)
            dp[i][M-1] = grid[i][M-1] + dp[i+1][M-1];

        for (int j = M-2; j >= 0; --j)
            dp[N-1][j] = grid[N-1][j] + dp[N-1][j+1];

        for (int i = N-2; i >= 0; --i)
            for (int j = M-2; j >= 0; --j)
                dp[i][j] = grid[i][j] + std::min(dp[i+1][j], dp[i][j+1]);

        return dp[0][0];
    }
};

void test_single_cell() {
// Function: test_single_cell
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{{5}};
    int result = s.minPathSum(grid);
    std::cout << "test_single_cell: " << result << std::endl;
    assert(result == 5);
}

void test_single_row() {
// Function: test_single_row
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{{1, 2, 3}};
    int result = s.minPathSum(grid);
    std::cout << "test_single_row: " << result << std::endl;
    assert(result == 6);
}

void test_single_column() {
// Function: test_single_column
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{{1}, {2}, {3}};
    int result = s.minPathSum(grid);
    std::cout << "test_single_column: " << result << std::endl;
    assert(result == 6);
}

void test_small_square() {
// Function: test_small_square
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{
        {1, 3},
        {1, 5}
    };
    int result = s.minPathSum(grid);
    std::cout << "test_small_square: " << result << std::endl;
    assert(result == 7); // 1 → 1 → 5
}

void test_leetcode_example() {
// Function: test_leetcode_example
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{
        {1, 3, 1},
        {1, 5, 1},
        {4, 2, 1}
    };
    int result = s.minPathSum(grid);
    std::cout << "test_leetcode_example: " << result << std::endl;
    assert(result == 7);
}

void test_large_values() {
// Function: test_large_values
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::vector<std::vector<int>> grid{
        {100, 100},
        {100, 100}
    };
    int result = s.minPathSum(grid);
    std::cout << "test_large_values: " << result << std::endl;
    assert(result == 300);
}

int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    test_single_cell();
    test_single_row();
    test_single_column();
    test_small_square();
    test_leetcode_example();
    test_large_values();

    std::cout << "All tests passed 🎉" << std::endl;
    return 0;
}





