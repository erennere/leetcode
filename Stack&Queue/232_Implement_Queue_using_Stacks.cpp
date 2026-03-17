#include <stack>
#include <iostream>
// Problem: 232 Implement Queue using Stacks
// Description: LeetCode-style solution for '232 Implement Queue using Stacks'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 232 Implement Queue using Stacks
// This function implements the solution described above, using the approach in the file header.

class MyQueue {
public:
    std::stack<int> first_stack;
    std::stack<int> second_stack;

    void push(int x) {
// Function: push
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
        first_stack.push(x);
    }

    void pour() {
// Function: pour
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
        while (!first_stack.empty()) {
            second_stack.push(first_stack.top());
            first_stack.pop();
        }
    }

    int pop() {
// Function: pop
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
        if (second_stack.empty()) {
            pour();
        }
        if (second_stack.empty()) return -1;
        int num = second_stack.top();
        second_stack.pop();
        return num;
    }

    int peek() {
// Function: peek
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
        if (second_stack.empty()) {
            pour();
        }
        if (second_stack.empty()) return -1;
        return second_stack.top();
    }

    bool empty() const {
        return first_stack.empty() && second_stack.empty();
    }
};

int main(){
// Function: main
// This function implements the solution by using a stack for state management.
// The algorithm works by [detailed steps based on approach].
    //Your MyQueue object will be instantiated and called as such:
    MyQueue* obj = new MyQueue();
    int x = 10;
    int y = 20;
    int z = 30;
    obj->push(x);
    obj->push(y);
    obj->push(z);
    int param_2 = obj->pop();
    int param_3 = obj->peek();
    bool param_4 = obj->empty();
    std::cout << param_2 << ", "<< param_3 << ", " << param_4 << std::endl;
    return 0;
}




