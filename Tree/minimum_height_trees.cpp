#include <vector>
#include <queue>
#include <climits>
#include <iostream>
// Problem: minimum height trees
// Description: LeetCode-style solution for 'minimum height trees'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: minimum height trees
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void bfs(std::vector<std::vector<int>>& adj_list, int i, std::vector<int>& height) {
        // Function: bfs
        // This function computes the height of a tree rooted at node i using BFS.
        // The solution is achieved by initializing a queue and visiting nodes level by level.
        // For each node, track the distance from the root and update the maximum distance.
        // Mark nodes as visited to avoid cycles.
        // After processing all nodes, set the height for node i.
        // This ensures all nodes are considered, achieving O(N) time and O(N) space.
        std::vector<bool> visited(adj_list.size(), false);
        std::queue<std::pair<int, int>> q;
        int max = 0;
        q.push({i, max});
        visited[i] = true;

        while (!q.empty()) {
            auto [u, dist] = q.front();
            q.pop();
            max = max > dist ? max : dist;

            for (int v : adj_list[u]) {
                if (visited[v])
                    continue;
                else {
                    q.push({v, dist + 1});
                    visited[v] = true;
                }
            }
        }
        height[i] = max;
    }

  public:
    std::vector<int> findMinHeightTrees(int n, std::vector<std::vector<int>>& edges) {
        std::vector<std::vector<int>> adj_list(n);
        for (auto& group : edges) {
            int u = group[0], v = group[1];
            adj_list[u].push_back(v);
            adj_list[v].push_back(u);
        }
        std::vector<int> height(n, 0);
        std::vector<int> results;
        int val = INT_MAX;
        for (int i = 0; i < n; ++i) bfs(adj_list, i, height);

        for (int i = 0; i < n; ++i) {
            if (height[i] < val) {
                results.clear();
                results.push_back(i);
                val = height[i];
            } else if (height[i] == val)
                results.push_back(i);
        }
        return results;
    }

    std::vector<int> findMinHeightTreesFaster(int n, std::vector<std::vector<int>>& edges) {
        std::vector<std::vector<int>> adj_list(n);
        std::vector<int> degrees(n, 0);
        for (auto& group : edges) {
            int u = group[0], v = group[1];
            adj_list[u].push_back(v);
            adj_list[v].push_back(u);
            degrees[u]++;
            degrees[v]++;
        }

        std::queue<int> q;
        for (int i = 0; i < n; i++)
            if (degrees[i] == 1) q.push(i);

        int remainder = n;
        while (remainder > 2) {
            remainder -= q.size();
            int u = q.front();
            q.pop();
            for (int v : adj_list[u]) {
                degrees[v]--;
                if (degrees[v] == 1) q.push(v);
            }
        }

        std::vector<int> results;
        while (!q.empty()) {
            int i = q.front();
            q.pop();
            results.push_back(i);
        }
        return results;
    }
};

void run_test(int n, std::vector<std::vector<int>> edges) {
    // Function: run_test
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].
    Solution sol;
    auto res = sol.findMinHeightTreesFaster(n, edges);

    std::cout << "Result: ";
    for (int x : res)
        std::cout << x << " ";
    std::cout << "\n";
}

int main() {
    // Function: main
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].

    std::cout << "Test 1\n";
    run_test(4, {{1, 0}, {1, 2}, {1, 3}}); // expected: 1

    std::cout << "Test 2\n";
    run_test(4, {{0, 1}, {1, 2}, {2, 3}}); // expected: 1 2

    std::cout << "Test 3\n";
    run_test(6, {{0, 3}, {1, 3}, {2, 3}, {4, 3}, {5, 4}}); // expected: 3 4

    std::cout << "Test 4\n";
    run_test(1, {}); // expected: 0

    std::cout << "Test 5\n";
    run_test(2, {{0, 1}}); // expected: 0 1g++
}
