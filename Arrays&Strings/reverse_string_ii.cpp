#include <string>
#include <algorithm>
#include <iostream>
#include <vector>
// Problem: reverse string ii
// Description: LeetCode-style solution for 'reverse string ii'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: reverse string ii
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::string reverseStr(std::string s, int k) {
// Function: reverseStr
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        if (k <= 0) return s;
        int n = s.size();
        for (int j = 0; j <= n / (2 * k); ++j) {
            int left = j * 2 * k;
            int right = std::min<int>(j * 2 * k + k - 1, s.size() - 1);
            // std::cout << left << ", " << right << std::endl;
            while (left < right) {
                char c = s[left];
                s[left] = s[right];
                s[right] = c;
                right--;
                left++;
            }
        }
        return s;
    }
};

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::vector<std::pair<std::string, int>> tests = {
        {"abcdefg", 2},                    // classic example
        {"abcd", 2},                       // exact 2k
        {"abc", 2},                        // less than 2k but > k
        {"ab", 3},                         // k > length
        {"a", 2},                          // single char
        {"", 2},                           // empty string
        {"abcdefghij", 3},                 // multiple 2k blocks
        {"abcdef", 3},                     // exact 2k once
        {"abcdefghi", 4},                  // partial tail
        {"abcdefghijklmnopqrstuvwxyz", 5}, // larger input
        {"aaaaaa", 2},                     // repeated chars
        {"abcdefg", 8},                    // k > length
        {"abcdefg", 1},                    // minimal k
        {"abcdefg", 7},                    // k == length
    };

    for (const auto& [s, k] : tests) {
        std::cout << "Input:  \"" << s << "\", k=" << k << "\n";
        std::cout << "Output: \"" << sol.reverseStr(s, k) << "\"\n";
        std::cout << "-----------------------------\n";
    }

    return 0;
}




