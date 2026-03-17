#include <iostream>
#include <unordered_map>
// Problem: deep copy with random pointers
// Description: LeetCode-style solution for 'deep copy with random pointers'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// ---- Your Node definition ----
// Function: deep copy with random pointers
// This function implements the solution described above, using the approach in the file header.

class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) : val(_val), next(nullptr), random(nullptr) {}
};

// ---- Your Solution ----
class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;   // safety

        Node* new_head = new Node(head->val);
        Node* current_new = new_head;
        Node* current_old = head;

        std::unordered_map<Node*, Node*> my_map;
        my_map[current_old] = current_new;

        while (current_old->next) {
            current_new->next = new Node(current_old->next->val);
            current_new = current_new->next;
            current_old = current_old->next;
            my_map[current_old] = current_new;
        }

        current_new = new_head;
        current_old = head;

        while (current_old) {
            if (current_old->random)
                current_new->random = my_map[current_old->random];
            else
                current_new->random = nullptr;

            current_new = current_new->next;
            current_old = current_old->next;
        }

        return new_head;
    }
};

// ---- Helper: print list ----
void printList(Node* head) {
    Node* curr = head;
    while (curr) {
        std::cout << "Node@" << curr
                  << " val=" << curr->val
                  << " next@" << curr->next
                  << " random@" << curr->random
                  << "\n";
        curr = curr->next;
    }
    std::cout << "----\n";
}

// ---- Test ----
int main() {
    // Build list: 1 -> 2 -> 3
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);

    n1->next = n2;
    n2->next = n3;

    // random pointers
    n1->random = n3;   // 1 -> 3
    n2->random = n1;   // 2 -> 1
    n3->random = n3;   // 3 -> itself

    std::cout << "Original list:\n";
    printList(n1);

    Solution sol;
    Node* copied = sol.copyRandomList(n1);

    std::cout << "Copied list:\n";
    printList(copied);

    // Basic correctness checks
    std::cout << "Structural checks:\n";
    std::cout << "Different head pointers: "
              << (n1 != copied) << "\n";

    std::cout << "Values preserved: "
              << (n1->val == copied->val) << "\n";

    std::cout << "Random independence: "
              << (copied->random != n1->random) << "\n";

    return 0;
}





