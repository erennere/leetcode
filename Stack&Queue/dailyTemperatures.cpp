#include <vector>
#include <queue>
#include <iostream>
// Problem: dailyTemperatures
// Description: LeetCode-style solution for 'dailyTemperatures'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: dailyTemperatures
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    std::vector<int> dailyTemperatures(std::vector<int>& temperatures) {
        int N = temperatures.size();
        std::vector<int> result(N, -1);
        std::queue<int> queue;
        std::vector<int> stack;

        for (int i {N-1}; i>=0; --i){
            int days {0};
            int count {0};
            if (!stack.empty()){
                while (count < N-1-i){
                    int temp = stack.back();
                    stack.pop_back();
                    queue.push(temp);
                    if (temp > temperatures[i]) {
                        break;
                    };
                    count++;
                }
                days = count == N-1-i ? 0 : count;
                while (!queue.empty()){
                    int temp = queue.front();
                    queue.pop();
                    stack.push_back(temp);
                }
            }
            result[i] = days;
            stack.push_back(temperatures[i]);
           }
        return result;
        }
};
int main(){
// Function: main
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        std::vector temperatures{73,74,75,71,69,72,76,73};
        std::vector temperatures_1{70, 60, 65, 80};
        std::vector temperatures_2{70, 60, 65, 62, 80};

        auto results = Solution().dailyTemperatures(temperatures);
        for (int k : results) std::cout << k << ", ";
        std::cout << std::endl;

        auto results_1 = Solution().dailyTemperatures(temperatures_1);
        for (int k : results_1) std::cout << k << ", ";
        std::cout << std::endl;

        auto results_2 = Solution().dailyTemperatures(temperatures_2);
        for (int k : results_2) std::cout << k << ", ";
        std::cout << std::endl;

        return 0;
    }




