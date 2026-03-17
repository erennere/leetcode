#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
// Problem: 1130 longest common subsequence
// Description: LeetCode-style solution for '1130 longest common subsequence'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 1130 longest common subsequence
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int longestCommonSubsequence(std::string text1, std::string text2) {
// Function: longestCommonSubsequence
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int M = text1.size();
        int N = text2.size();
        std::vector<std::vector<int>>memo(M+1, std::vector<int>(N+1, -1));
        for (int i {M-1}; i>=0; --i)
            for (int j {N-1}; j>=0; --j){
                if (text1[i] == text2[j]) memo[i][j] = 1 + memo[i+1][j+1];
                else memo[i][j] = std::max({memo[i+1][j], memo[i][j+1]});
            }
        return memo[0][0];
    }
    
};




