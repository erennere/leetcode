#include <queue>
#include <vector>
#include <algorithm>
// Problem: min stack
// Description: LeetCode-style solution for 'min stack'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: min stack
// This function implements the solution described above, using the approach in the file header.

class MinStack {
public:
    std::vector<std::pair<int, int>> st;
    void push(int val) {
// Function: push
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        st.empty() ? st.push_back({val, val}) : st.push_back({val, std::min({val, st.back().second})}); 
    }
    void pop() {
// Function: pop
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        st.pop_back();
    }
    int top() {
// Function: top
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        return st.back().first;
    }
    int getMin() {
// Function: getMin
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        return st.back().second;
    }
};





