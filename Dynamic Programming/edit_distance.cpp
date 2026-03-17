#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
// Problem: edit distance
// Description: LeetCode-style solution for 'edit distance'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: edit distance
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int minDistance(std::string& word1, std::string& word2) {
// Function: minDistance
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
        int n1 = word1.size();
        int n2 = word2.size();
        std::vector<std::vector<int>> memo(n1+1, std::vector<int>(n2+1, -1));
        for (int i{0}; i <n1+1; ++i) memo[i][n2] = n1 - i; // NUmber of deletions remaining in the n1
        for (int i{0}; i < n2+1; ++i) memo[n1][i] = n2 - i; // Number of insertions in word2

        for (int i{n1-1}; i>=0; --i){
            for (int j{n2-1};j>=0; --j){
                if (word1[i] == word2[j]) memo[i][j] = memo[i+1][j+1];
                else memo[i][j] = 1 + std::min({memo[i+1][j+1], memo[i+1][j], memo[i][j+1]}); //replace, erase, add
            }
        }
        return memo[0][0];
    }
};
int main(){
// Function: main
// This function implements the solution by dynamic programming to build solutions from subproblems.
// The algorithm works by [detailed steps based on approach].
    std::string s1{"elephant"};
    std::string s2 {""};
    std::cout << Solution().minDistance(s2, s1) << std::endl;
    return 0;
}




