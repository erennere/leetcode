#include <queue>
#include <iostream>
#include <unordered_map>
// Problem: deep copy
// Description: LeetCode-style solution for 'deep copy'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Definition for a Node.
// Function: deep copy
// This function implements the solution described above, using the approach in the file header.

class Node {
  public:
    int val;
    std::vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = std::vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = std::vector<Node*>();
    }
    Node(int _val, std::vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

class Solution {
  public:
    Node* cloneGraph(Node* node) {
        std::queue<Node*> q;
        std::unordered_map<Node*, Node*> oldToNew;

        oldToNew[node] = new Node(node->val);
        q.push(node);
        while (!q.empty()) {
            Node* current = q.front();
            q.pop();

            for (Node* neigbour : current->neighbors) {
                if (oldToNew.find(neigbour) == oldToNew.end()) {
                    oldToNew[neigbour] = new Node(neigbour->val);
                    q.push(neigbour);
                }
                oldToNew[current]->neighbors.push_back(oldToNew[neigbour]);
            }
        }

        return oldToNew[node];
    }
};

void printGraph(Node* node) {
// Function: printGraph
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    if (!node) return;

    std::unordered_map<Node*, bool> visited;
    std::queue<Node*> q;
    q.push(node);
    visited[node] = true;

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        std::cout << "Node " << current->val << " neighbors: ";
        for (Node* n : current->neighbors) {
            std::cout << n->val << " ";
            if (!visited[n]) {
                visited[n] = true;
                q.push(n);
            }
        }
        std::cout << "\n";
    }
}

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    // Create a simple 4-node graph (cycle)
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    n1->neighbors = {n2, n4};
    n2->neighbors = {n1, n3};
    n3->neighbors = {n2, n4};
    n4->neighbors = {n1, n3};

    std::cout << "Original graph:\n";
    printGraph(n1);

    Solution sol;
    Node* cloned = sol.cloneGraph(n1);

    std::cout << "\nCloned graph:\n";
    printGraph(cloned);

    return 0;
}




