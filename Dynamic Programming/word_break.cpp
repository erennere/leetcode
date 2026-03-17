#include <vector>
#include <unordered_set>
#include <string>
#include <iostream>
// Problem: word break
// Description: LeetCode-style solution for 'word break'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: word break
// This function implements the solution described above, using the approach in the file header.

bool wordBreak(const std::string& s, const std::unordered_set<std::string>& wordDict) {
    int n = s.size();
    std::vector<bool> dp(n + 1, false);
    dp[n] = true;
    for (int i = n - 1; i >= 0; i--) {
        for (int j = i + 1; j <= n; ++j) {
            if (wordDict.find(s.substr(i, j - i)) != wordDict.end() && dp[j]) {
                dp[i] = true;
                break;
            };
        }
    }
    return dp[0];
}

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::unordered_set<std::string> wordDict{"apple", "pen", "ape"};
    std::string s = "applepenapple";

    std::unordered_set<std::string> wordDict2{"cats", "cat", "sin", "in", "car"};
    std::string s2 = "catsincars";

    std::cout << wordBreak(s, wordDict) << std::endl;
    std::cout << wordBreak(s2, wordDict2) << std::endl;
    return 0;
}




