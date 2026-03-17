#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <iostream>
#include <string>
#include <algorithm>
// Problem: alien dictionary
// Description: LeetCode-style solution for 'alien dictionary'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: alien dictionary
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    bool dfs(std::unordered_map<char, std::vector<char>>& graph, char c, std::unordered_map<char, bool>& visited, std::string& order) {
        if (visited.count(c)) return visited[c];
        if (graph.count(c)) {
            visited[c] = false;
            for (char d : graph[c]) {
                if (!dfs(graph, d, visited, order)) return false;
            }
        }
        visited[c] = true;
        order.push_back(c);
        return true;
    }

    std::string foreignDictionary(std::vector<std::string>& words) {
// Function: foreignDictionary
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::unordered_map<char, std::vector<char>> graph;
        int i = 0;
        int j = 1;
        std::string order;
        std::unordered_set<char> all_chars;

        for (auto& w : words)
            for (char c : w)
                all_chars.insert(c);

        while (j < words.size()) {
            auto& s1 = words[i];
            auto& s2 = words[j];
            int min_Len = std::min({s1.size(), s2.size()});
            int k = 0;
            while (k < min_Len && s1[k] == s2[k]) ++k;
            if (k < min_Len)
                graph[s1[k]].push_back(s2[k]);
            else if (s1.size() > s2.size())
                return ""; // invalid prefix case
            i++;
            j++;
        }

        std::unordered_map<char, bool> visited;
        for (char key : all_chars)
            if (!dfs(graph, key, visited, order)) return "";
        std::reverse(order.begin(), order.end());
        return order;
    }
};
int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::vector<std::string> words{"hrn", "hrf", "er", "enn", "rfnn"};
    std::cout << Solution().foreignDictionary(words) << std::endl;
    return 0;
}




