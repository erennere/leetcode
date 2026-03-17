#include <vector>
#include <iostream>
// Problem: palindrome partioning
// Description: LeetCode-style solution for 'palindrome partioning'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: palindrome partioning
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    void dfs(std::string& s,
// Function: dfs
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
             std::vector<std::vector<std::string>>& results, std::vector<std::string> current_partition,
             std::vector<std::vector<bool>>& dp, int i) {
        if (i == s.size()) {
            results.push_back(current_partition);
            return;
        }
        for (int j{i}; j <= s.size(); ++j) {
            if (!dp[i][j]) continue;

            current_partition.push_back(s.substr(i, j - i + 1));
            dfs(s, results, current_partition, dp, j + 1);

            current_partition.pop_back();
        }
    }

  public:
    std::vector<std::vector<std::string>> partition(std::string s) {
        std::vector<std::vector<std::string>> results;
        std::vector<std::string> current_partition;
        int n = s.size();
        std::vector<std::vector<bool>> dp(n, std::vector<bool>(n, false));
        for (int i{n - 1}; i >= 0; --i) {
            for (int j{i}; j < n; ++j) {
                if ((s[i] == s[j]) && (j - i < 2 || dp[i + 1][j - 1]))
                    dp[i][j] = true;
            }
        }
        dfs(s, results, current_partition, dp, 0);
        return results;
    }
};

int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::string s{"aab"};
    std::cout << "[";
    for (auto& partition : Solution().partition(s)) {
        std::cout << "[";
        for (auto& s : partition) std::cout << s << ", ";
        std::cout << "]";
    }
    std::cout << "]" << std::endl;
}




