#include <vector>
#include <iostream>
// Problem: redundant connection
// Description: LeetCode-style solution for 'redundant connection'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: redundant connection
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    int find(int x, std::vector<int>& parent) {
// Function: find
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        if (parent[x] != x) {
            parent[x] = find(parent[x], parent);
        }
        return parent[x];
    }
    std::vector<int> findRedundantConnection(std::vector<std::vector<int>>& edges) {
        int n = edges.size();

        std::vector<int> parent(n + 1);
        std::vector<int> rank(n + 1, 0);

        for (int i = 0; i <= n; ++i)
            parent[i] = i;

        std::vector<int> result;

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            int root_u = find(u, parent);
            int root_v = find(v, parent);

            if (root_u == root_v) {
                result = edge;
            } else if (rank[root_u] < rank[root_v]) {
                parent[root_u] = root_v;
            } else if (rank[root_u] > rank[root_v]) {
                parent[root_v] = root_u;
            } else {
                parent[root_v] = root_u;
                rank[root_u]++;
            }
        }

        return result;
    }
};

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> edges{{1, 2}, {1, 3}, {2, 3}};
    std::vector<std::vector<int>> edges_{{1, 2}, {2, 3}, {3, 4}, {1, 4}, {1, 5}};

    auto redundant_edge = Solution().findRedundantConnection(edges);
    auto redundant_edge_ = Solution().findRedundantConnection(edges_);

    std::cout << "[";
    for (int x : redundant_edge) std::cout << x << ",";
    std::cout << "]" << std::endl;

    std::cout << "[";
    for (int x : redundant_edge_) std::cout << x << ",";
    std::cout << "]" << std::endl;
    return 0;
}




