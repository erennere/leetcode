#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_map>
// Problem: reconstruct iteneary
// Description: LeetCode-style solution for 'reconstruct iteneary'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: reconstruct iteneary
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void dfs(
// Function: dfs
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<std::string>>& tickets,
        std::vector<std::string>& result,
        std::vector<std::string>& current,
        std::vector<bool>& taken,
        int i) {

        if (current.size() == tickets.size() + 1) {
            result = current;
            return;
        }

        if (current.empty()) {
            for (int j = 0; j < tickets.size(); j++) {
                if (!taken[j] && tickets[j][0] == "JFK") {
                    current.push_back(tickets[j][0]);
                    current.push_back(tickets[j][1]);
                    taken[j] = true;

                    dfs(tickets, result, current, taken, j + 1);
                    if (!result.empty()) return;

                    taken[j] = false;
                    current.pop_back();
                    current.pop_back();
                }
            }
            return;
        }

        std::string last = current.back();
        int times = 0;
        int j = i % tickets.size();

        while (times < tickets.size()) {
            if (!taken[j] && tickets[j][0] == last) {
                int next = (j + 1) % tickets.size();

                current.push_back(tickets[j][1]);
                taken[j] = true;

                dfs(tickets, result, current, taken, next);
                if (!result.empty()) return;

                taken[j] = false;
                current.pop_back();
            }
            j = (j + 1) % tickets.size();
            times++;
        }
    }
    void helmholz_dfs(std::unordered_map<std::string, std::vector<std::string>>& sorted_tickets, std::vector<std::string>& result, std::string& start) {
// Function: helmholz_dfs
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        while (!sorted_tickets[start].empty()) {
            std::string next = sorted_tickets[start].back();
            sorted_tickets[start].pop_back();
            helmholz_dfs(sorted_tickets, result, next);
        }
        result.push_back(start);
    }

  public:
    std::vector<std::string> findItinerary(std::vector<std::vector<std::string>>& tickets, bool is_helmholz = true) {
        if (!is_helmholz) {
            std::sort(tickets.begin(), tickets.end());
            std::vector<bool> taken(tickets.size(), false);
            std::vector<std::string> current;
            std::vector<std::string> result;
            dfs(tickets, result, current, taken, 0);
            return result;
        } else {
            std::unordered_map<std::string, std::vector<std::string>> sorted_tickets;
            for (auto& group : tickets) sorted_tickets[group[0]].push_back(group[1]);
            for (auto& [k, v] : sorted_tickets) std::sort(v.begin(), v.end());
            std::vector<std::string> result;
            std::string start{"JFK"};
            helmholz_dfs(sorted_tickets, result, start);
            std::reverse(result.begin(), result.end());
            return result;
        }
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;

    std::vector<std::vector<std::string>> tickets1 = {
        {"MUC", "LHR"},
        {"JFK", "MUC"},
        {"SFO", "SJC"},
        {"LHR", "SFO"}};

    auto r1 = s.findItinerary(tickets1);
    for (auto& v : r1) std::cout << v << " ";
    std::cout << std::endl;

    std::vector<std::vector<std::string>> tickets2 = {
        {"JFK", "SFO"},
        {"JFK", "ATL"},
        {"SFO", "ATL"},
        {"ATL", "JFK"},
        {"ATL", "SFO"}};

    auto r2 = s.findItinerary(tickets2);
    for (auto& v : r2) std::cout << v << " ";
    std::cout << std::endl;
}




