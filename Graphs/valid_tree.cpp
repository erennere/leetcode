#include <vector>
#include <iostream>
// Problem: valid tree
// Description: LeetCode-style solution for 'valid tree'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: valid tree
// This function implements the solution described above, using the approach in the file header.

bool dfs(const std::vector<std::vector<int>>&graph, int prev, int curr, std::vector<int>& visited){
    if (visited[curr]) return false;
    visited[curr] = 1;
    for (const int& target : graph[curr]){
        if (target == prev) continue;
        if (!dfs(graph, curr, target, visited)) return false;
    }
    return true;
}

bool validTree(const std::vector<std::vector<int>>& edges, int n){
    if (edges.size() != n-1) return false;
    std::vector<std::vector<int>>graph(n);
    std::vector<int> visited(n, 0);
    for (auto&edge : edges){
        graph[edge[0]].push_back(edge[1]);
        graph[edge[1]].push_back(edge[0]);
    }
    
    if (!dfs(graph, -1, 0, visited)) return false;
    for (int v : visited) if (!v) return false;
    return true;
}
int main(){
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> edges1 {{0,1}, {1,2}, {2,3}, {1,3}, {1,4}};
    std::vector<std::vector<int>> edges2 {{0,1}, {0,2}, {0,3}, {1,4}};
    std::cout << validTree(edges1, 5) << std::endl;
    std::cout << validTree(edges2, 5) << std::endl;
    return 0;
}




