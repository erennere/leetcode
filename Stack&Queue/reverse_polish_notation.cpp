#include <stack>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>
// Problem: reverse polish notation
// Description: LeetCode-style solution for 'reverse polish notation'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: reverse polish notation
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    int evalRPN(std::vector<std::string>& tokens) {
// Function: evalRPN
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        std::stack<int> result;
        std::unordered_set<std::string> set{"+", "-", "*", "/"};
        for (std::string x: tokens){
            if (x != "+" && x != "-" && x != "*" && x != "/") result.push(std::stoi(x));
            else{
                int num2 = result.top(); result.pop();
                int num1 = result.top(); result.pop();
                int num3;
                if (x == "+") num3 = num1 + num2;
                else if (x == "-") num3 = num1 - num2;
                else if (x == "*") num3 = num1 * num2;
                else num3 = num1 / num2;
                result.push(num3);
            }
        }
        return result.top();
    }
};




