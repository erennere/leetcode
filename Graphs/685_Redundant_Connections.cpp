// Problem: 685 Redundant Connections
// Description: LeetCode-style solution for '685 Redundant Connections'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

#include<vector>
#include<deque> 
#include<set> 
#include<iostream>

// Function: 685 Redundant Connections
// This function implements the solution described above, using the approach in the file header.

int find(int x, std::vector<int>& uf){
// Function: find
// This function implements the solution by union-find for connectivity checks.
// The algorithm works by [detailed steps based on approach].
    if (uf[x] != x) uf[x] = find(uf[x], uf);
    return uf[x];
}

std::vector<int> findRedundantDirectedConnection(std::vector<std::vector<int>>& edges) {
    int N = edges.size();
    std::vector<int>parent(N+1, 0);
    std::vector<int> cand1, cand2;
    
    for (auto& edge : edges){
        int u = edge[0], v = edge[1];
        if (parent[v] == 0) parent[v] = u;
        else {
            cand1 = {parent[v], v};
            cand2 = {u, v};
        }
    }
    std::vector<int> uf(N+1, 0);
    for (int i{0}; i<=N; ++i) uf[i] = i;

    for (auto& edge: edges){
        if (!cand2.empty() && edge == cand2) continue;

        int u = edge[0], v = edge[1];
        int pu = find(u, uf), pv = find(v, uf);
        if (pu == pv) return cand1.empty() ? edge : cand1;
        uf[pv] = pu; 
    }
    return cand2;
};
int main(){
// Function: main
// This function implements the solution by union-find for connectivity checks.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::vector<int>> edges = {{1,2},{2,3},{3,4},{4,1},{1,5}};
    edges = {{1,2},{1,3},{2,3}};
    auto conns = findRedundantDirectedConnection(edges);
    std::cout << conns[0] << ", " << conns[1] << std::endl;
    return 0;
}




