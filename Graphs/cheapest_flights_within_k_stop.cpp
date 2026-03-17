#include <vector>
#include <queue>
#include <iostream>
// Problem: cheapest flights within k stop
// Description: LeetCode-style solution for 'cheapest flights within k stop'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: cheapest flights within k stop
// This function implements the solution described above, using the approach in the file header.

struct Node{
    int cost;
    int dest;
    Node(int cost, int dest) :cost(cost), dest(dest){}
    bool operator>(const Node& b) const {return this->cost > b.cost;}
};

class Solution {
public:
    std::pair<std::vector<int>, std::vector<int>> dijsktra(int n, const std::vector<std::vector<int>>& flights, int src, int dst) {
        std::vector<int> parents(n, -1);
        std::vector<int> dists(n, 9999);
        std::vector<int> visited(n, 0);
        dists[src] = 0;
        parents[src] = -1;
        
        std::vector<std::vector<Node>> graph(n);
        for (const auto& con: flights){
            int source = con[0], dest = con[1], cost = con[2];
            graph[source].emplace_back(cost, dest);
        }

        std::priority_queue<Node, std::vector<Node>, std::greater<Node>> pq;
        pq.push({0, src});

        while (!pq.empty()){
            const Node& temp = pq.top(); pq.pop();
            int dist = temp.cost;
            int source = temp.dest;

            if (visited[source]) continue;
            for (const Node& node : graph[source]){
                int new_dist{dist + node.cost};
                if (new_dist < dists[node.dest]){
                    dists[node.dest] = new_dist;
                    parents[node.dest] = source;
                    pq.push({new_dist, node.dest});
                }
            }
            visited[source] = 1;
        }
    return {dists, parents};
    }
    int  Cheapest_Flights_Within_K_Stops(int n, const std::vector<std::vector<int>>& flights, int src, int dst, int k){
// Function: Cheapest_Flights_Within_K_Stops
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<Node>> graph(n);
        for (const auto& con: flights){
            int source = con[0], dest = con[1], cost = con[2];
            graph[source].emplace_back(cost, dest);
        }

        std::vector<int> dists(n, 9999);
        std::vector<int> parents(n, -1);
        dists[src] = 0;
        parents[src] = -1;

        auto cycle = [&](std::vector<std::vector<Node>>& graph, std::vector<int>& dists, std::vector<int>& parents) -> int {
            int is_modified {0};   
            auto new_dists = dists;
            auto new_parents = parents;
            for (int i{0}; i < graph.size(); ++i){
                const auto& node = graph[i];
                int parent_dist {dists[i]};
                if (parent_dist == 9999) continue;

                for (const Node& neighbour : node){
                    int weight {neighbour.cost};
                    int dest {neighbour.dest};

                    int new_dist {weight + parent_dist};
                    if (new_dist < dists[dest]){
                        new_dists[dest] = new_dist;
                        new_parents[dest] =  i;
                        is_modified = 1;
                    }
                }
            }
            dists = new_dists;
            parents = new_parents;
            return is_modified;
        };

        for (int i{0}; i<k+1; ++i){
            int is_modified = cycle(graph, dists, parents);
            if (!is_modified) break;
        }
        return (dists[dst] == 9999 ? -1 : dists[dst]);
    }
};

int main() {
// Function: main
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
    int n = 4;
    std::vector<std::vector<int>> flights = {
        {0, 1, 100},
        {1, 2, 100},
        {2, 3, 100},
        {0, 2, 500}
    };
    int src = 0;
    int dst = 3;
    int k = 1;

    int cost = Solution().Cheapest_Flights_Within_K_Stops(n, flights, src, dst, k);
    std::cout << "Cheapest price from " << src << " to " << dst 
              << " with at most " << k << " stops is: " << cost << std::endl;

    return 0;
}




