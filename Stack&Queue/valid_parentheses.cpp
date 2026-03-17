#include <string>
#include <stack>
#include <unordered_map>
#include <iostream>
// Problem: valid parentheses
// Description: LeetCode-style solution for 'valid parentheses'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: valid parentheses
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    bool isValid(std::string s) {
        std::stack<char> chars;
        std::unordered_map<char, char> char_map{{')','('}, {'}','{'}, {']','['}};
        for (char& c : s){
            if (c == '(' || c == '[' || c == '{') chars.push(c);
            else {
                if (char_map[c] != chars.top()) return false;
                chars.pop();
            }
        }
        return true;
    }
};

int main(){
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::cout << Solution().isValid("()[]{}") << std::endl;
    std::cout << Solution().isValid("(]") << std::endl;
    std::cout << Solution().isValid("([])") << std::endl;
    std::cout << Solution().isValid("([)]") << std::endl;
    return 0;
}






