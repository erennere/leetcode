#include <iostream>
#include <unordered_map>
#include <unordered_set>
// Problem: happyy number
// Description: LeetCode-style solution for 'happyy number'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: happyy number
// This function implements the solution described above, using the approach in the file header.

class Solution {
  public:
    bool isHappy(int n) {
        std::unordered_map<int, int> digit_squares;
        std::unordered_set<int> seen;
        for (int i{0}; i <= 9; i++) digit_squares[i] = i * i;

        int temp = 0;
        while (n) {
            int digit = n % 10;
            temp += digit_squares[digit];
            n -= digit;
            n /= 10;
            if (n == 0) {
                if (temp == 1)
                    return true;
                else if (seen.find(temp) != seen.end())
                    return false;
                seen.insert(temp);
                n = temp;
                temp = 0;
            }
        }
        return false;
    }
};

int main() {
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    Solution s;
    std::cout << std::boolalpha;
    std::cout << s.isHappy(19) << std::endl;
    std::cout << s.isHappy(2) << std::endl;
    return 0;
}




