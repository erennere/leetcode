#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>
// Problem: network delay time
// Description: LeetCode-style solution for 'network delay time'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: network delay time
// This function implements the solution described above, using the approach in the file header.

struct CompareSecond {
    bool operator()(const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.second > b.second; // min-heap based on second
    }
};

class Solution {
  public:
    int networkDelayTime(std::vector<std::vector<int>>& times, int n, int k) {
// Function: networkDelayTime
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<std::pair<int, int>>> graph(n, std::vector<std::pair<int, int>>());
        for (auto& data : times) {
            int u = data[0], v = data[1], w = data[2];
            graph[u - 1].push_back({v - 1, w});
        }

        std::vector<int> parents(n, -1);
        std::vector<bool> visited(n, false);
        std::vector<int> distances(n, INT_MAX);
        distances[k - 1] = 0;

        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, CompareSecond> pq;
        for (int i = 0; i < n; i++) pq.push({i, distances[i]});

        while (!pq.empty()) {
            auto [u, w] = pq.top();
            pq.pop();

            for (auto& [v, w_n] : graph[u]) {
                if (visited[v]) continue;

                if (w + w_n < distances[v]) {
                    distances[v] = w + w_n;
                    parents[v] = u;
                    pq.push({v, distances[v]});
                }
            }
            visited[u] = true;
        }
        int max_distance = *std::max_element(distances.begin(), distances.end());
        return max_distance == INT_MAX ? -1 : max_distance;
    }
};

int main() {
// Function: main
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> times{{{2, 1, 1}, {2, 3, 1}, {3, 4, 1}}};
    int n = 4;
    int k = 2;

    std::vector<std::vector<int>> times1{{{1, 2, 1}}};
    int n1 = 2;
    int k1 = 1;

    int n2 = 2;
    int k2 = 2;

    std::cout << Solution().networkDelayTime(times, n, k) << std::endl;
    std::cout << Solution().networkDelayTime(times1, n1, k1) << std::endl;
    std::cout << Solution().networkDelayTime(times1, n2, k2) << std::endl;
    return 0;
}





