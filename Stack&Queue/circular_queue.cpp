#include <iostream>
// Problem: circular queue
// Description: LeetCode-style solution for 'circular queue'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: circular queue
// This function implements the solution described above, using the approach in the file header.

struct Node {
    int val;
    Node* next;
    Node(int val, Node* next = nullptr) : val(val), next(next) {
    }
};
class MyCircularQueue {
  public:
    int size;
    int n_elements{0};
    Node* head;
    Node* tail;
    MyCircularQueue(int k) {
        size = k;
    }

    bool enQueue(int value) {
        if (!size)
            return false;
        Node* node = new Node(value);
        if (!isFull()) {
            if (isEmpty())
                tail = head = node;
            else {
                tail->next = node;
                tail = tail->next;
            }
            n_elements++;
        } else {
            if (!tail->next)
                tail->next = head;
            node->next = head->next;
            tail->next = node;
            tail = tail->next;
            head = head->next;
        }
        return true;
    }

    bool deQueue() {
        if (isEmpty())
            return false;
        if (isFull())
            tail->next = nullptr;
        head = head->next;
        n_elements--;
        return true;
    }

    int Front() {
// Function: Front
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        if (isEmpty())
            return -1;
        return head->val;
    }

    int Rear() {
// Function: Rear
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
        if (isEmpty())
            return -1;
        return tail->val;
    }

    bool isEmpty() {
        return n_elements == 0;
    }

    bool isFull() {
        return n_elements == size;
    }
};

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    MyCircularQueue q(3); // queue of size 3

    std::cout << "Enqueue 1: " << q.enQueue(1) << std::endl; // true
    std::cout << "Enqueue 2: " << q.enQueue(2) << std::endl; // true
    std::cout << "Enqueue 3: " << q.enQueue(3) << std::endl; // true
    std::cout << "Queue full? " << q.isFull() << std::endl;  // true

    std::cout << "Rear: " << q.Rear() << std::endl;   // 3
    std::cout << "Front: " << q.Front() << std::endl; // 1

    std::cout << "Enqueue 4 (overwrite): " << q.enQueue(4) << std::endl; // true (overwrites head)
    std::cout << "Front after overwrite: " << q.Front() << std::endl;    // 2
    std::cout << "Rear after overwrite: " << q.Rear() << std::endl;      // 4

    std::cout << "Dequeue: " << q.deQueue() << std::endl;           // true
    std::cout << "Front after dequeue: " << q.Front() << std::endl; // 3

    std::cout << "Enqueue 5: " << q.enQueue(5) << std::endl;        // true
    std::cout << "Rear after enqueue 5: " << q.Rear() << std::endl; // 5

    std::cout << "Dequeue all:" << std::endl;
    while (!q.isEmpty()) {
        std::cout << "Front: " << q.Front() << " Dequeue: " << q.deQueue() << std::endl;
    }
    std::cout << "Queue empty? " << q.isEmpty() << std::endl; // true

    return 0;
}




