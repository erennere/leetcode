#include <string>
#include <vector>
#include <iostream>
// Problem: interleaving string
// Description: LeetCode-style solution for 'interleaving string'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: interleaving string
// This function implements the solution described above, using the approach in the file header.

class Solution {
  private:
    int demo(std::string& s1, std::string& s2, std::string& s3, int i, int j, std::vector<std::vector<int>>& memo) {
// Function: demo
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int& res = memo[i][j];
        if (res != -1) return res;
        if (i == s1.size() && j == s2.size()) return res = 1;
        bool take_s1 = (i < s1.size() && s1[i] == s3[i + j]) ? demo(s1, s2, s3, i + 1, j, memo) : false;
        bool take_s2 = (j < s2.size() && s2[j] == s3[i + j]) ? demo(s1, s2, s3, i, j + 1, memo) : false;
        return res = take_s1 || take_s2;
    }

  public:
    bool isInterleave(std::string s1, std::string s2, std::string s3) {
        if (s1.size() + s2.size() != s3.size()) return false;
        std::vector<std::vector<int>> memo(s1.size() + 1, std::vector<int>(s2.size() + 1, -1));
        demo(s1, s2, s3, 0, 0, memo);
        return memo[0][0];
    }

    bool isInterleaveOptimized(const std::string& s1, const std::string& s2, const std::string& s3) {
        int n = s1.size();
        int m = s2.size();
        if (n + m != s3.size()) return false;

        std::vector<bool> dp(m + 1, false);
        dp[0] = true;

        for (int i = 0; i <= n; ++i) {
            for (int j = 0; j <= m; ++j) {
                if (i == 0 && j == 0) continue;
                bool from_s1 = (i > 0 && s1[i - 1] == s3[i + j - 1] && dp[j]);
                bool from_s2 = (j > 0 && s2[j - 1] == s3[i + j - 1] && dp[j - 1]);
                dp[j] = from_s1 || from_s2;
            }
        }

        return dp[m];
    }
};
int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::string s1{"aabcc"};
    std::string s2{"dbbca"};
    std::string s3{"aadbbbaccc"};

    Solution sol = Solution();
    std::cout << sol.isInterleave(s1, s2, s3) << std::endl;
    std::cout << sol.isInterleave("", "", "") << std::endl;
    std::cout << sol.isInterleave("abc", "xyz", "axbycz") << std::endl;
    return 0;
}




