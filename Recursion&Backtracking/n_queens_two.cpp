#include <vector>
#include <iostream>
// Problem: n queens two
// Description: LeetCode-style solution for 'n queens two'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: n queens two
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    void dfs(int n, std::vector<int>& cols, std::vector<int>& diag_pos, std::vector<int>& diag_neg,
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
         int row, std::vector<std::pair<int, int>>& current_config, std::vector<std::vector<std::pair<int, int>>>& configurations){
        if (n == 0) {
            configurations.push_back(current_config);
            return;
        }
        int size = cols.size();
        for (int j{0}; j < cols.size(); ++j){
            if (cols[j]) continue;
            if (diag_neg[row-j+size-1] || diag_pos[row+j]) continue;

            current_config.push_back({row, j});
            cols[j]++;
            diag_neg[row-j+size-1]++;
            diag_pos[row+j]++;

            dfs(n-1, cols, diag_pos, diag_neg, row+1, current_config, configurations);

            cols[j]--;
            diag_neg[row-j+size-1]--;
            diag_pos[row+j]--;
            current_config.pop_back();
        }
    }

    int totalNQueens(int n) {
// Function: totalNQueens
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        std::vector<int> cols (n, 0);
        std::vector<int> diag_pos (2*n-1, 0); //row + col = c
        std::vector<int> diag_neg (2*n-1, 0); // row - col = c
        std::vector<std::vector<std::pair<int, int>>> configurations;
        std::vector<std::pair<int, int>> current_config;
        dfs(n, cols, diag_pos, diag_neg, 0, current_config, configurations);
        return configurations.size();
    }
};
    int main(){
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        int n = Solution().totalNQueens(14);
        std::cout << n << std::endl;
        return 0;
    }





