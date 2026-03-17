// Problem: 210 Course Schedule 1
// Description: LeetCode-style solution for '210 Course Schedule 1'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 210 Course Schedule 1
// This function implements the solution described above, using the approach in the file header.

/*
210. Course Schedule II

There are a total of numCourses courses you have to take,
 labeled from 0 to numCourses - 1. 
 You are given an array prerequisites where prerequisites[i] = [ai, bi] 
 indicates that you must take course bi first if you want to take course ai.

For example, the pair [0, 1], indicates that to take course 0 you have to first take course 1.
Return the ordering of courses you should take to finish all courses. 
If there are many valid answers, return any of them. 
If it is impossible to finish all courses, return an empty array.
*/
#include <vector>
#include <set>
#include <iostream>
#include <stack>
class Solution {
public:
std::vector<int> findOrder(int numCourses,
                           std::vector<std::vector<int>>& prerequisites) {

    std::vector<std::vector<int>> graph(numCourses);
    for (auto& p : prerequisites)
        graph[p[0]].push_back(p[1]);

    std::vector<int> state(numCourses, 0); // 0=unvisited,1=visiting,2=done
    std::vector<int> order;

    for (int start = 0; start < numCourses; ++start) {
        if (state[start] != 0) continue;

        std::stack<std::pair<int,int>> st;
        st.push({start, 0});

        while (!st.empty()) {
            auto& [node, idx] = st.top();

            if (state[node] == 0)
                state[node] = 1;  // entering

            if (idx < graph[node].size()) {
                int next = graph[node][idx++];
                if (state[next] == 0) {
                    st.push({next, 0});
                } else if (state[next] == 1) {
                    return {}; // cycle
                }
            } else {
                state[node] = 2;
                order.push_back(node); // post-order
                st.pop();
            }
        }
    }
    return order;
}
};
int main(){
// Function: main
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
    int numCourses = 4;
    std::vector<std::vector<int>>prerequisites({{1,0},{2,0},{3,1},{3,2}});
    std::vector order = Solution().findOrder(numCourses, prerequisites);
    
    for (int course:order){
        std::cout << course << ',' ;
    }
    std::cout <<std::endl;
    return 0;
}





