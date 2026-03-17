#include <vector>
#include <iostream>
// Problem: climbing stairs
// Description: LeetCode-style solution for 'climbing stairs'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: climbing stairs
// This function counts the number of distinct ways to climb n stairs, taking 1 or 2 steps at a time.
// The solution is achieved using dynamic programming, where dp[i] represents the number of ways to reach step i.
// For the top-down approach, use memoization to avoid recomputing subproblems.
// For the bottom-up approach, fill a dp array from the end: dp[n] = 1, and dp[i] = dp[i+1] + dp[i+2].
// This builds the solution from smaller subproblems to larger ones, achieving O(N) time and O(N) space.

class Solution {
  private:
    int climbStairs(int i, int n, std::vector<int>& dp) {
        // Function: climbStairs
        // This function implements the solution by dynamic programming to build solutions from subproblems.
        // The algorithm works by [detailed steps based on approach].
        if (i == n) return 1;
        int& res = dp[i];
        if (res != -1) return res;
        int once = climbStairs(i + 1, n, dp);
        int twice = i <= n - 2 ? climbStairs(i + 2, n, dp) : 0;
        return res = once + twice;
    }

  public:
    int climbStairs(int n, bool top_down = false) {
        // Function: climbStairs
        // This function implements the solution by dynamic programming to build solutions from subproblems.
        // The algorithm works by [detailed steps based on approach].
        if (top_down) {
            std::vector<int> dp(n, -1);
            return climbStairs(0, n, dp);
        } else {
            std::vector<int> dp(n + 1, -1);
            dp[n] = 1;
            for (int i = n - 1; i >= 0; --i) {
                int once = climbStairs(i + 1, n, dp);
                int twice = i <= n - 2 ? climbStairs(i + 2, n, dp) : 0;
                dp[i] = once + twice;
            }
            return dp[0];
        }
    }
};

int main() {
    // Function: main
    // This function implements the solution by dynamic programming to build solutions from subproblems.
    // The algorithm works by [detailed steps based on approach].
    Solution sol = Solution();
    int n = 3;
    std::cout << sol.climbStairs(n) << std::endl;
}
