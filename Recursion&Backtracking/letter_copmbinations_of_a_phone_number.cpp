#include <string>
#include <iostream>
#include <vector>
// Problem: letter copmbinations of a phone number
// Description: LeetCode-style solution for 'letter copmbinations of a phone number'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: letter copmbinations of a phone number
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    void dfs(const std::vector<std::vector<char>>& char_map, int i, std::vector<std::string>& combinations, std::string& current, const std::string& digits){
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        if (i == digits.size()) combinations.push_back(current);
        else {
            for (char c : char_map[digits[i] - '2']) {
                current.push_back(c);
                dfs(char_map, i+1, combinations, current, digits);
                current.pop_back();
            }
        } 
    }

    std::vector<std::string> letterCombinations(std::string digits) {
        if (digits.empty()) return {};
        std::vector<std::vector<char>> char_map {{'a', 'b', 'c'}, {'d', 'e', 'f'}, {'g', 'h', 'i'}, {'j', 'k', 'l'}, {'m', 'n', 'o'}, {'p', 'q', 'r', 's'}, {'t', 'u', 'v'}, {'w', 'x', 'y', 'z'}};
        std::vector<std::string> combinations;
        std::string current{};
        dfs(char_map, 0, combinations, current, digits);
        return combinations;
    }
};

int main() {
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    Solution s;

    std::string digits = "234567854654659";
    auto result = s.letterCombinations(digits);

    for (const auto& str : result) {
        std::cout << "\"" << str << "\"\n";
        //std::cout << "\"" << result.size() << "\"\n";
    }

    return 0;
}





