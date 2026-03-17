#include <string>
#include <stack>
#include <vector>
#include <iostream>
#include <algorithm>
// Problem: decode string
// Description: LeetCode-style solution for 'decode string'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: decode string
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    std::string decodeString(const std::string s)
// Function: decodeString
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
    {
        std::stack<char> my_stack;
        std::vector<char> my_queue;
        std::string strs;

        for (char c : s)
        {
            if (c != ']')
            {
                my_stack.push(c);
                continue;
            }
            long long digit = 1;
            long long factor = 0;
            while (!my_stack.empty())
            {
                char k = my_stack.top();
                my_stack.pop();
                if (k != '[')
                    my_queue.push_back(k);
                else
                    break;
            }

            while (!my_stack.empty())
            {
                char k = my_stack.top();
                if (k >= '0' && k <= '9')
                {
                    my_stack.pop();
                    factor += (k - '0') * digit;
                    digit *= 10;
                }
                else
                    break;
            }

            for (int i{0}; i < factor; ++i)
            {
                for (int j = my_queue.size() - 1; j >= 0; j--)
                    my_stack.push(my_queue[j]);
            }
            my_queue.clear();
        }

        while (!my_stack.empty())
        {
            char c = my_stack.top();
            my_stack.pop();
            strs.push_back(c);
        }
        std::reverse(strs.begin(), strs.end());
        return strs;
    }
};

int main()
// Function: main
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
{
    std::string s{"3[a]2[bc]"};
    std::string k{"99[99[99[99[a]]]]"};
    std::string result = Solution().decodeString(k);
    std::cout << result << std::endl;
    return 0;
}




