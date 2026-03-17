#include <vector>
#include <iostream>
// Problem: rat in a maze
// Description: LeetCode-style solution for 'rat in a maze'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: rat in a maze
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void backtracking(std::vector<std::vector<char>>& results, std::vector<char>& current, std::vector<std::vector<int>>& maze, int i, int j) {
// Function: backtracking
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        if (i < 0 || j < 0 ||
            i >= maze.size() ||
            j >= maze[0].size() ||
            maze[i][j] == 0)
            return;

        if (i == maze.size() - 1 && j == maze[0].size() - 1) {
            results.push_back(current);
            return;
        }

        maze[i][j] = 0;
        current.push_back('D');
        backtracking(results, current, maze, i + 1, j);
        current.pop_back();

        current.push_back('L');
        backtracking(results, current, maze, i, j - 1);
        current.pop_back();

        current.push_back('R');
        backtracking(results, current, maze, i, j + 1);
        current.pop_back();

        current.push_back('U');
        backtracking(results, current, maze, i - 1, j);
        current.pop_back();
        maze[i][j] = 1;
    }

  public:
    std::vector<std::vector<char>> rat_in_a_maze(std::vector<std::vector<int>>& maze) {
        std::vector<std::vector<char>> results;
        std::vector<char> current;
        backtracking(results, current, maze, 0, 0);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> maze{{{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}}};
    auto result = Solution().rat_in_a_maze(maze);
    for (auto r : result) {
        std::cout << "[";
        for (char c : r) std::cout << c << ',';
        std::cout << "]" << std::endl;
    }
}




