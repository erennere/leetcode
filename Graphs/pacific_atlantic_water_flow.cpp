#include <iostream>
#include <vector>
#include <queue>
// Problem: pacific atlantic water flow
// Description: LeetCode-style solution for 'pacific atlantic water flow'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: pacific atlantic water flow
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    std::vector<std::vector<bool>> find_basin(std::vector<std::vector<int>>& heights, bool is_pacific = true) {
        int n = heights.size();
        int m = heights[0].size();
        int i_start, j_start;
        if (is_pacific) {
            i_start = 0;
            j_start = 0;
        } else {
            i_start = n - 1;
            j_start = m - 1;
        }

        std::vector<std::vector<bool>> visited(n, std::vector<bool>(m, false));
        std::queue<std::pair<int, int>> q;
        std::vector<std::pair<int, int>> basin;
        for (int i = 0; i < n; i++) {
            if (!visited[i][j_start]) {
                visited[i][j_start] = true;
                q.push({i, j_start});
            }
        }
        for (int j = 0; j < m; j++) {
            if (!visited[i_start][j]) {
                visited[i_start][j] = true;
                q.push({i_start, j});
            }
        }

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            if (i - 1 >= 0 && !visited[i - 1][j] && heights[i][j] <= heights[i - 1][j]) {
                q.push({i - 1, j});
                visited[i - 1][j] = true;
            }
            if (i + 1 < n && !visited[i + 1][j] && heights[i][j] <= heights[i + 1][j]) {
                q.push({i + 1, j});
                visited[i + 1][j] = true;
            }
            if (j + 1 < m && !visited[i][j + 1] && heights[i][j] <= heights[i][j + 1]) {
                q.push({i, j + 1});
                visited[i][j + 1] = true;
            }
            if (j - 1 >= 0 && !visited[i][j - 1] && heights[i][j] <= heights[i][j - 1]) {
                q.push({i, j - 1});
                visited[i][j - 1] = true;
            }
        }
        return visited;
    }

  public:
    std::vector<std::vector<int>> pacificAtlantic(std::vector<std::vector<int>>& heights) {
        std::vector<std::vector<bool>> p_peaks = find_basin(heights);
        std::vector<std::vector<bool>> a_peaks = find_basin(heights, false);
        std::vector<std::vector<int>> results;
        for (int i = 0; i < a_peaks.size(); i++) {
            for (int j = 0; j < a_peaks[0].size(); j++) {
                if (a_peaks[i][j] && p_peaks[i][j]) results.push_back({i, j});
            }
        }
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::vector<std::vector<int>> heights1 = {
        {1, 2, 2, 3, 5},
        {3, 2, 3, 4, 4},
        {2, 4, 5, 3, 1},
        {6, 7, 1, 4, 5},
        {5, 1, 1, 2, 4}};

    std::vector<std::vector<int>> heights2 = {
        {1}};

    std::vector<std::vector<int>> heights3 = {
        {1, 2, 3},
        {8, 9, 4},
        {7, 6, 5}};

    auto res1 = sol.pacificAtlantic(heights1);
    auto res2 = sol.pacificAtlantic(heights2);
    auto res3 = sol.pacificAtlantic(heights3);

    auto print = [](const std::vector<std::vector<int>>& v) {
        for (const auto& p : v) {
            std::cout << "[" << p[0] << "," << p[1] << "] ";
        }
        std::cout << "\n";
    };

    print(res1);
    print(res2);
    print(res3);
}




