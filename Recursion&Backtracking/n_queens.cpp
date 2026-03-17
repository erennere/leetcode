#include <vector>
#include <string>
// Problem: n queens
// Description: LeetCode-style solution for 'n queens'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: n queens
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void backtracking(
// Function: backtracking
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<std::string>>& results,
        std::vector<std::string>& board,
        std::vector<bool>& cols,
        std::vector<bool>& diag_x,
        std::vector<bool>& diag_y,
        int n, int row) {
        if (row == n) {
            results.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            if (cols[col] || diag_x[row + col] || diag_y[row - col + n - 1]) continue;

            cols[col] = true;
            diag_x[row + col] = true;
            diag_y[row - col + n - 1] = true;
            board[row][col] = 'Q';

            backtracking(results, board, cols, diag_x, diag_y, n, row + 1);

            board[row][col] = '.';
            cols[col] = false;
            diag_x[row + col] = false;
            diag_y[row - col + n - 1] = false;
        }
    }

  public:
    std::vector<std::vector<std::string>> solveNQueens(int n) {
        std::vector<std::vector<std::string>> result;

        std::vector<std::string> board(n, std::string(n, '.'));

        std::vector<bool> cols(n, false);
        std::vector<bool> diag1(2 * n - 1, false);
        std::vector<bool> diag2(2 * n - 1, false);

        backtracking(result, board, cols, diag1, diag2, n, 0);
        return result;
    }
};




