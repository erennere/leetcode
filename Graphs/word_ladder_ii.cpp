#include <vector>
#include <string>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <iostream>
// Problem: word ladder ii
// Description: LeetCode-style solution for 'word ladder ii'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: word ladder ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void backtracking(
// Function: backtracking
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::vector<std::vector<std::string>>& results,
        std::vector<std::string>& current_group, int min_level,
        std::string& endword, std::unordered_map<std::string, std::vector<std::pair<std::string, int>>>& adj_list,
        std::string& current_word, int current_level) {

        if (current_level > min_level) return;
        if (current_word == endword) {
            results.push_back(current_group);
            return;
        }

        for (auto& [word, nxt_level] : adj_list[current_word]) {
            current_group.push_back(word);
            backtracking(results, current_group, min_level, endword, adj_list, word, current_level + 1);
            current_group.pop_back();
        }
    }

  public:
    std::vector<std::vector<std::string>> findLadders(
        std::string beginWord,
        std::string endWord,
        std::vector<std::string>& wordList) {

        std::unordered_set<std::string> my_set(wordList.begin(), wordList.end());
        std::unordered_map<std::string, std::vector<std::pair<std::string, int>>> adj_list;
        std::queue<std::pair<std::string, int>> q;

        std::vector<std::vector<std::string>> results;
        std::vector<std::string> current_group{beginWord};

        q.push({beginWord, 0});
        int min_level = INT_MAX;

        while (!q.empty()) {

            int size = q.size();
            std::unordered_set<std::string> visited_this_level;

            for (int k = 0; k < size; ++k) {

                auto [u, level] = q.front();
                q.pop();

                if (level > min_level) continue;

                std::string temp = u;

                for (int i = 0; i < u.size(); ++i) {
                    char original = temp[i];

                    for (char c = 'a'; c <= 'z'; ++c) {

                        if (c == original) continue;

                        temp[i] = c;

                        if (my_set.count(temp)) {

                            adj_list[u].push_back({temp, level + 1});

                            if (!visited_this_level.count(temp)) {
                                q.push({temp, level + 1});
                                visited_this_level.insert(temp);
                            }

                            if (temp == endWord && min_level == INT_MAX) min_level = level + 1;
                        }
                    }

                    temp[i] = original;
                }
            }

            for (auto& w : visited_this_level)
                my_set.erase(w);
        }

        backtracking(results, current_group, min_level, endWord, adj_list, beginWord, 0);

        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::string beginWord = "hit";
    std::string endWord = "cog";
    std::vector<std::string> wordList = {
        "hot", "dot", "dog", "lot", "log", "cog"};

    auto result = sol.findLadders(beginWord, endWord, wordList);

    for (const auto& path : result) {
        for (const auto& word : path) {
            std::cout << word << " ";
        }
        std::cout << std::endl;
    }

    std::cout << "----" << std::endl;

    beginWord = "a";
    endWord = "c";
    wordList = {"a", "b", "c"};

    result = sol.findLadders(beginWord, endWord, wordList);

    for (const auto& path : result) {
        for (const auto& word : path) {
            std::cout << word << " ";
        }
        std::cout << std::endl;
    }

    std::cout << "----" << std::endl;

    beginWord = "red";
    endWord = "tax";
    wordList = {"ted", "tex", "red", "tax", "tad", "den", "rex", "pee"};

    result = sol.findLadders(beginWord, endWord, wordList);

    for (const auto& path : result) {
        for (const auto& word : path) {
            std::cout << word << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}




