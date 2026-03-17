// Problem: 91 Decode Ways
// Description: LeetCode-style solution for '91 Decode Ways'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 91 Decode Ways
// This function implements the solution described above, using the approach in the file header.

/* You have intercepted a secret message encoded as a string of numbers. The message is decoded via the following mapping:

"1" -> 'A'

"2" -> 'B'

...

"25" -> 'Y'

"26" -> 'Z'

However, while decoding the message, you realize that there are many different ways you can decode the message because some codes are contained in other codes ("2" and "5" vs "25").

For example, "11106" can be decoded into:

"AAJF" with the grouping (1, 1, 10, 6)
"KJF" with the grouping (11, 10, 6)
The grouping (1, 11, 06) is invalid because "06" is not a valid code (only "6" is valid).
Note: there may be strings that are impossible to decode.

Given a string s containing only digits, return the number of ways to decode it. If the entire string cannot be decoded in any valid way, return 0.

The test cases are generated so that the answer fits in a 32-bit integer.


 */

#include <string>
#include <iostream>
#include <algorithm>
#include <vector>
class Solution {
  public:
    int numDecodingsStep(const std::string& s, int i, std::vector<int>& memo) {
// Function: numDecodingsStep
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int N = s.size();
        int& res = memo[i];
        if (res != -1) return res;

        if (i == N) return res = 1;
        if (s[i] == '0') return res = 0; //'0' as start is invalid

        int ways = numDecodingsStep(s, i + 1, memo);
        if (i + 1 < N) {
            int val = (s[i] - '0') * 10 + (s[i + 1] - '0');
            if (val <= 26) ways += numDecodingsStep(s, i + 2, memo);
        }
        return res = ways;
    }
    int numDecodings(std::string s) {
// Function: numDecodings
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        if (s.size() == 1) return 0;
        std::vector<int> memo(s.size() + 1, -1);
        return numDecodingsStep(s, 0, memo);
    }
};
int main() {
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    Solution x;
    std::string num{"11106"};
    std::cout << x.numDecodings(num) << std::endl;
    return 0;
}





