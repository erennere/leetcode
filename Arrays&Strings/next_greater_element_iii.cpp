#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>
// Problem: next greater element iii
// Description: LeetCode-style solution for 'next greater element iii'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: next greater element iii
// This function implements the solution described above, using the approach in the file header.

struct Node{
    int val;
    int i;
    Node(int val, int i) : val(val), i(i){}
    bool operator<(const Node& b) const {return val != b.val ? val > b.val : i > b.i;}
};

class Solution {
public:
    void swap(std::vector<int>&digits, int i, int j){
// Function: swap
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        int temp = digits[i];
        digits[i] = digits[j];
        digits[j] = temp;
    }

    int nextGreaterElement(int n) {
// Function: nextGreaterElement
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
        std::priority_queue<Node, std::vector<Node>> pq;
        std::vector<int> digits;
        int n_copy {n};
        while (n_copy != 0){
           int remainder {n_copy % 10};
            n_copy /= 10;
            digits.push_back(remainder);
        }
        
        int pivot = -1;
        for (int i{0}; i < digits.size()-1; ++i){
            if (digits[i] <= digits[i+1]) pq.push(Node(digits[i], i));
            else {
                int front = digits[i+1];
                pivot = i+1;
                while (!pq.empty()){
                    if (front > pq.top().val) {
                        pq.pop();
                        continue;
                    };
                    swap(digits, pq.top().i, i+1);
                    break;
                }
                break;
            }
        }
        if (pivot == -1) return -1;
        std::reverse(digits.begin(), digits.begin()+pivot);
        int base = 1;
        int result = 0;
        for (int num : digits){
            result += num*base;
            base*=10;
        }
        return result;
    }
};

int main(){
// Function: main
// This function implements the solution by BFS traversal using a queue.
// The algorithm works by [detailed steps based on approach].
    int n = 5154222;
    std::cout << Solution().nextGreaterElement(n) << std::endl;
    return 0;
}




