#include <vector>
#include <string>
#include <unordered_set>
#include <iostream>
// Problem: finding a word
// Description: LeetCode-style solution for 'finding a word'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: finding a word
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    bool dfs(const std::vector<std::vector<char>>& board, const std::string& word,
            int i, int j, std::vector<std::vector<bool>>& visited, int idx) {
        if (idx == word.size()) return true;
        if (i < 0 || j < 0 || i >= board.size() || j >= board[0].size() || visited[i][j] || board[i][j] != word[idx])
            return false;

        visited[i][j] = true;
        bool found = dfs(board, word, i+1, j, visited, idx+1) ||
                    dfs(board, word, i-1, j, visited, idx+1) ||
                    dfs(board, word, i, j+1, visited, idx+1) ||
                    dfs(board, word, i, j-1, visited, idx+1);
        visited[i][j] = false;
        return found;
    }
    bool exist(const std::vector<std::vector<char>>& board, const std::string& word) {
        if (board.empty() || word.empty()) return false;
        int rows = board.size(), cols = board[0].size();
        std::vector<std::vector<bool>> visited(rows, std::vector<bool>(cols, false));

        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                if (dfs(board, word, i, j, visited, 0)) 
                    return true;

        return false;
    }
};

void runTest(const std::vector<std::vector<char>>& board, const std::string& word, bool expected) {
// Function: runTest
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution sol;
    bool result = sol.exist(board, word);
    std::cout << "Word \"" << word << "\": " << (result ? "FOUND" : "NOT FOUND");
    if (result == expected) std::cout << " ✅\n";
    else std::cout << " ❌\n";
}

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<char>> board1 {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    // Test 1: Word exists horizontally
    runTest(board1, "ABCCED", true);

    // Test 2: Word exists vertically
    runTest(board1, "SEE", true);

    // Test 3: Word does not exist
    runTest(board1, "ABCB", false);

    // Test 4: Single letter board
    std::vector<std::vector<char>> board2 {{'A'}};
    runTest(board2, "A", true);
    runTest(board2, "B", false);

    // Test 5: Empty board
    std::vector<std::vector<char>> board3 {};
    runTest(board3, "ANY", false);

    // Test 6: Empty word
    runTest(board1, "", false);

    return 0;
}






