#include <queue>
#include <string>
#include <unordered_set>
#include <iostream>
// Problem: word ladder
// Description: LeetCode-style solution for 'word ladder'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: word ladder
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    int ladderLength(std::string beginWord, std::string endWord, std::vector<std::string>& wordList) {
// Function: ladderLength
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        int n = endWord.size();
        if (beginWord.size() != n) return 0;
        std::unordered_set<std::string> wordSet(wordList.begin(), wordList.end());

        std::queue<std::pair<std::string, int>> q;
        q.push({beginWord, 1});
        while (!q.empty()) {
            auto& [word, level] = q.front();
            q.pop();
            for (int i{0}; i < word.size(); ++i) {
                std::string temp = word;
                for (char c = 'a'; c <= 'z'; ++c) {
                    temp[i] = c;
                    if (wordSet.count(temp)) {
                        if (temp == endWord) return level + 1;
                        q.push({temp, level + 1});
                        wordSet.erase(temp);
                    }
                }
            }
        }
        return 0;
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::string beginWord = "hit";
    std::string endWord = "cog";
    std::vector<std::string> wordList = {"hot", "dot", "dog", "lot", "log", "cog"};
    std::cout << Solution().ladderLength(beginWord, endWord, wordList) << std::endl;

    std::vector<std::string> wordList2 = {"hot", "dot", "dog", "lot", "log"};
    std::cout << Solution().ladderLength(beginWord, endWord, wordList2) << std::endl;
    return 0;
}




