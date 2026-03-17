#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <iostream>
#include <cassert>
#include <cmath>
// Problem: evaluate divisions
// Description: LeetCode-style solution for 'evaluate divisions'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: evaluate divisions
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::vector<double> calcEquation(std::vector<std::vector<std::string>>& equations, std::vector<double>& values, std::vector<std::vector<std::string>>& queries) {
        std::unordered_map<std::string, std::unordered_map<std::string, double>> adjacency_list;
        std::vector<double> results;

        for (int i = 0; i < equations.size(); ++i) {
            std::string source = equations[i][0];
            std::string target = equations[i][1];
            if (!adjacency_list.count(source)) adjacency_list[source] = {};
            if (!adjacency_list.count(target)) adjacency_list[target] = {};

            adjacency_list[source][target] = values[i];
            adjacency_list[target][source] = 1 / values[i];
        }
        std::queue<std::pair<std::string, double>> q;
        std::unordered_set<std::string> visited;

        for (auto& query : queries) {
            std::string& s1 = query[0];
            std::string& s2 = query[1];

            double result = 1.0;
            bool is_partial_changed = false;
            q.push({s1, 1.0});
            while (!q.empty()) {
                auto& [part_curr, weight] = q.front();
                q.pop();
                if (visited.count(part_curr)) continue;
                if (!adjacency_list.count(part_curr)) break;

                for (auto& target : adjacency_list[part_curr]) {
                    if (target.first == part_curr) continue;

                    if (target.first == s2) {
                        result = weight * target.second;
                        is_partial_changed = true;
                        break;
                    } else
                        q.push({target.first, weight * target.second});
                }
                visited.insert(part_curr);
            }
            if (!is_partial_changed) result = -1.;
            results.push_back(result);
            q = {};
            visited = {};
        }
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    // ===== Original Test =====
    {
        std::vector<std::vector<std::string>> equations = {
            {"a", "b"},
            {"b", "c"}};

        std::vector<double> values = {2.0, 3.0};

        std::vector<std::vector<std::string>> queries = {
            {"a", "c"},
            {"b", "a"},
            {"a", "e"},
            {"a", "a"},
            {"x", "x"}};

        std::vector<double> result = sol.calcEquation(equations, values, queries);

        assert(result.size() == 5);
        assert(std::abs(result[0] - 6.0) < 1e-5);
        assert(std::abs(result[1] - 0.5) < 1e-5);
        assert(result[2] == -1.0);
        assert(std::abs(result[3] - 1.0) < 1e-5);
        assert(result[4] == -1.0);
    }

    // ===== Branching Graph (THIS SHOULD BREAK WRONG BFS) =====
    {
        std::vector<std::vector<std::string>> equations = {
            {"a", "b"},
            {"a", "c"},
            {"b", "d"}};

        std::vector<double> values = {2.0, 3.0, 4.0};

        std::vector<std::vector<std::string>> queries = {
            {"a", "d"}};

        std::vector<double> result = sol.calcEquation(equations, values, queries);

        // Correct: a -> b -> d = 2 * 4 = 8
        assert(std::abs(result[0] - 8.0) < 1e-5);
    }

    // ===== Deeper Branching =====
    {
        std::vector<std::vector<std::string>> equations = {
            {"a", "b"},
            {"a", "c"},
            {"b", "d"},
            {"c", "e"},
            {"d", "f"}};

        std::vector<double> values = {2.0, 3.0, 4.0, 5.0, 6.0};

        std::vector<std::vector<std::string>> queries = {
            {"a", "f"}};

        // Correct path: a -> b -> d -> f
        // 2 * 4 * 6 = 48
        std::vector<double> result = sol.calcEquation(equations, values, queries);
        assert(std::abs(result[0] - 48.0) < 1e-5);
    }

    // ===== Cycle Test =====
    {
        std::vector<std::vector<std::string>> equations = {
            {"a", "b"},
            {"b", "c"},
            {"c", "a"}};

        std::vector<double> values = {2.0, 3.0, 1.0 / 6.0};

        std::vector<std::vector<std::string>> queries = {
            {"a", "c"}};

        std::vector<double> result = sol.calcEquation(equations, values, queries);

        // a -> b -> c = 2 * 3 = 6
        assert(std::abs(result[0] - 6.0) < 1e-5);
    }

    // ===== Disconnected Components =====
    {
        std::vector<std::vector<std::string>> equations = {
            {"a", "b"},
            {"c", "d"}};

        std::vector<double> values = {2.0, 3.0};

        std::vector<std::vector<std::string>> queries = {
            {"a", "d"}};

        std::vector<double> result = sol.calcEquation(equations, values, queries);

        assert(result[0] == -1.0);
    }

    std::cout << "All stress tests passed.\n";
    return 0;
}




