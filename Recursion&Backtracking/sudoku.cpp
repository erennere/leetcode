#include <vector>
#include <iostream>
#include <chrono>
// Problem: sudoku
// Description: LeetCode-style solution for 'sudoku'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: sudoku
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    long long recursive_calls = 0;
    int max_depth = 0;

    bool backtracking(int i, int j, std::vector<std::vector<char>>& board,
                      std::vector<std::vector<bool>>& rows,
                      std::vector<std::vector<bool>>& cols,
                      std::vector<std::vector<bool>>& squares,
                      int depth) {
        recursive_calls++;
        if (depth > max_depth) max_depth = depth;

        if (i == board.size()) return true;
        if (j == board.size()) return backtracking(i + 1, 0, board, rows, cols, squares, depth);
        if (board[i][j] != '.') return backtracking(i, j + 1, board, rows, cols, squares, depth);

        auto& row = rows[i];
        auto& col = cols[j];
        auto& square = squares[i / 3 * 3 + j / 3];

        for (int k = 0; k < 9; ++k) {
            if (row[k] || col[k] || square[k]) continue;

            row[k] = col[k] = square[k] = true;
            board[i][j] = k + '1';
            if (backtracking(i, j + 1, board, rows, cols, squares, depth + 1)) return true;
            board[i][j] = '.';
            row[k] = col[k] = square[k] = false;
        }
        return false;
    }

  public:
    void solveSudoku(std::vector<std::vector<char>>& board) {
// Function: solveSudoku
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<bool>> squares(9, std::vector<bool>(9, false));
        std::vector<std::vector<bool>> rows(9, std::vector<bool>(9, false));
        std::vector<std::vector<bool>> cols(9, std::vector<bool>(9, false));

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                char val = board[i][j];
                if (val == '.') continue;
                rows[i][val - '1'] = true;
                cols[j][val - '1'] = true;
                squares[i / 3 * 3 + j / 3][val - '1'] = true;
            }
        }

        backtracking(0, 0, board, rows, cols, squares, 0);
    }

    long long getRecursiveCalls() const { return recursive_calls; }
    int getMaxDepth() const { return max_depth; }
// Function: getMaxDepth
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
};

void printBoard(const std::vector<std::vector<char>>& board) {
// Function: printBoard
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    for (int i = 0; i < 9; ++i) {
        if (i % 3 == 0 && i != 0)
            std::cout << "------+-------+------\n";
        for (int j = 0; j < 9; ++j) {
            if (j % 3 == 0 && j != 0)
                std::cout << "| ";
            std::cout << board[i][j] << " ";
        }
        std::cout << "\n";
    }
}

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<char>> board = {
        {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
        {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
        {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
        {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
        {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
        {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
        {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
        {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
        {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};

    Solution solver;

    auto start = std::chrono::high_resolution_clock::now();
    solver.solveSudoku(board);
    auto end = std::chrono::high_resolution_clock::now();

    printBoard(board);

    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    std::cout << "\nTime: " << duration.count() << " microseconds\n";
    std::cout << "Recursive calls: " << solver.getRecursiveCalls() << "\n";
    std::cout << "Maximum recursion depth: " << solver.getMaxDepth() << "\n";

    return 0;
}




