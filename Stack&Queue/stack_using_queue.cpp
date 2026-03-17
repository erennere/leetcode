#include <queue>
// Problem: stack using queue
// Description: LeetCode-style solution for 'stack using queue'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: stack using queue
// This function implements the solution described above, using the approach in the file header.

class MyStack {
public:
    std::queue<int> first_queue;
    std::queue<int> second_queue;

    MyStack() {
        
    }
    
    void push(int x) {
// Function: push
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        first_queue.push(x);       
    }

    void flush(){
// Function: flush
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        while (first_queue.size() != 1){
        second_queue.push(first_queue.front());
        first_queue.pop();
        }
    }
    
    int pop() {
// Function: pop
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        if (first_queue.empty()) std::swap(first_queue, second_queue);
        flush();
        if (first_queue.empty()) return -1;
        int num = first_queue.front();
        first_queue.pop();
        return num;
    }
    
    int top() {
// Function: top
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        if (first_queue.empty()) std::swap(first_queue, second_queue);
        flush();
        if (first_queue.empty()) return -1;
        return first_queue.front();
    }
    
    bool empty() {
        return first_queue.empty() && second_queue.empty();
    }
};




