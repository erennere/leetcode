#include <string>
#include <unordered_set>
#include <cctype>
#include <iostream>
#include <vector>
// Problem: valid palindrome
// Description: LeetCode-style solution for 'valid palindrome'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: valid palindrome
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    bool isPalindrome(std::string s) {
        int left = 0;
        int right = s.size() - 1;
        while (right > left) {
            while (left < right && !std::isalnum(static_cast<unsigned char>(s[left]))) left++;
            while (left < right && !std::isalnum(static_cast<unsigned char>(s[right]))) right--;
            if (std::tolower(static_cast<unsigned char>(s[left])) != std::tolower(static_cast<unsigned char>(s[right]))) return false;
            left++;
            right--;
        }
        return true;
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution sol;

    std::vector<std::string> tests = {
        "A man, a plan, a canal: Panama",
        "race a car",
        " ",
        "0P",
        "madam",
        "No 'x' in Nixon",
        "Was it a rat I saw?",
        "hello"};

    for (const auto& t : tests) {
        std::cout << "\"" << t << "\" -> "
                  << (sol.isPalindrome(t) ? "true" : "false")
                  << std::endl;
    }
    return 0;
}




