#include <string>
#include <unordered_map>
#include <iostream>
// Problem: minimum window sliding
// Description: LeetCode-style solution for 'minimum window sliding'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: minimum window sliding
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    std::string minWindow(std::string s, std::string t) {
// Function: minWindow
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::unordered_map<char, int> freqs;
        std::unordered_map<char, int> window;
        int left{0};
        int right{0};
        int formed{0};
        int start{0};
        int minLen{INT_MAX};
        for (char c : t) freqs[c]++;
        int required = freqs.size();

        while (right < s.size()) {
            char c = s[right];
            window[c]++;
            if (freqs.count(c) && window[c] == freqs[c]) formed++;

            while (left <= right && formed == required) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }
                char l_c = s[left];
                window[l_c]--;
                if (freqs.count(l_c) && window[l_c] < freqs[l_c]) formed--;
                left++;
            }

            right++;
        }
        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::cout << Solution().minWindow("ADOBECODEBANC", "ABC") << std::endl;
    return 0;
}




