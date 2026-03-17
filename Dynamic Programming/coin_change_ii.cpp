#include <vector>
#include <iostream>
// Problem: coin change ii
// Description: LeetCode-style solution for 'coin change ii'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: coin change ii
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    int step(int amount, const std::vector<int> &coins, int i, std::vector<std::vector<int>> &memo)
// Function: step
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    {
        if (!amount)
            return 1;
        int &res = memo[i][amount];
        if (res != -1)
            return res;
        if (i == coins.size())
            return res = 0;

        int take = 0;
        if (amount >= coins[i])
            take = step(amount - coins[i], coins, i, memo);
        int skip = step(amount, coins, i + 1, memo);
        return res = take + skip;
    }
    int change(int amount, const std::vector<int> &coins)
// Function: change
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    {
        std::vector<std::vector<int>> memo(coins.size() + 1, std::vector<int>(amount + 1, -1));
        int result = step(amount, coins, 0, memo);
        return result;
    }
};

int main()
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
{
    int amount = 5;
    std::vector<int> coins{1, 2, 5};
    int result = Solution().change(amount, coins);
    std::cout << result << std::endl;
}





