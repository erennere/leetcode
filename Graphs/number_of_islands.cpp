#include <vector>
#include <iostream>
#include <unordered_map>
// Problem: number of islands
// Description: LeetCode-style solution for 'number of islands'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: number of islands
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    int find(std::vector<int> &uf, int u)
// Function: find
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    {
        if (uf[u] != u)
            uf[u] = find(uf, uf[u]);
        return uf[u];
    }
    int numIslands(std::vector<std::vector<char>> &grid)
// Function: numIslands
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    {
        int m = grid.size();
        int n = grid[0].size();
        std::vector<int> uf(m * n);
        std::vector<bool> bitmap(m * n);

        for (int i{0}; i < m * n; ++i)
            uf[i] = i;

        for (int i{0}; i < m; ++i)
            bitmap[i * n] = grid[i][0] == '1';

        for (int i{0}; i < n; ++i)
            bitmap[i] = grid[0][i] == '1';

        for (int i{0}; i < m; ++i)
            for (int j{1}; j < n; ++j)
            {
                int pos{n * i + j};
                int pos_prev = {n * i + j - 1};
                bitmap[pos] = grid[i][j] == '1';
                if (grid[i][j] == '1' && grid[i][j - 1] == '1')
                {
                    int rootA = find(uf, pos_prev);
                    int rootB = find(uf, pos);
                    if (rootA != rootB)
                        uf[rootB] = rootA;
                }
            }
        for (int j{0}; j < n; ++j)
            for (int i{1}; i < m; ++i)
            {
                int pos{n * i + j};
                int pos_prev = {n * (i - 1) + j};
                if (grid[i][j] == '1' && grid[i - 1][j] == '1')
                {
                    int rootA = find(uf, pos_prev);
                    int rootB = find(uf, pos);
                    if (rootA != rootB)
                        uf[rootB] = rootA;
                }
            }

        int count{0};
        for (int i{0}; i < uf.size(); ++i)
            if (i == uf[i] && bitmap[i])
                count++;
        return count;
    }
};
int main()
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
{
    std::vector<std::vector<char>> grid{
        {{'1', '1', '0', '0', '0'},
         {'1', '1', '0', '0', '0'},
         {'0', '0', '1', '0', '0'},
         {'0', '0', '0', '1', '1'}}};

    std::vector<std::vector<char>> grid2{
        {{'1', '1', '1', '1', '0'},
         {'1', '1', '0', '1', '0'},
         {'1', '1', '0', '0', '0'},
         {'0', '0', '0', '0', '0'}}};
    int n = Solution().numIslands(grid);
    std::cout << n << std::endl;

    n = Solution().numIslands(grid2);
    std::cout << n << std::endl;
    return 0;
}




