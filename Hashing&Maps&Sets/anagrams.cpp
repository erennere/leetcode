#include <string>
#include <unordered_map>
#include <vector>
#include <iostream>
// Problem: anagrams
// Description: LeetCode-style solution for 'anagrams'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: anagrams
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string> &strs)
    {
        std::unordered_map<int, std::vector<std::string>> groups;
        for (auto str : strs)
        {
            int sum = 0;
            for (char c : str)
                sum += c - 'a';
            groups[sum].push_back(str);
        }
        std::vector<std::vector<std::string>> result;
        for (const auto &[num, group] : groups)
            result.push_back(group);
        return result;
    }
};

int main()
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
{
    std::vector<std::string> strs{{"eat", "tea", "tan", "ate", "nat", "bat"}};
    auto results = Solution().groupAnagrams(strs);
    for (const auto &result : results)
    {
        std::cout << "[";
        for (const auto &str : result)
            std::cout << str << ",";
        std::cout << "]" << std::endl;
    }
    return 0;
}




