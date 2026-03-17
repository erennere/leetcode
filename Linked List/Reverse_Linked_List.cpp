#include <iostream>
// Problem: Reverse Linked List
// Description: LeetCode-style solution for 'Reverse Linked List'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: Reverse Linked List
// This function implements the solution described above, using the approach in the file header.

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
  public:
    ListNode* reverseList(ListNode* head) {
        ListNode* current = head;
        head = nullptr;
        while (current) {
            ListNode* temp = current->next;
            current->next = head;
            head = current;
            current = temp;
        }
        return head;
    }
};

void printList(ListNode* head) {
// Function: printList
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        std::cout << head->val;
        if (head->next) std::cout << " -> ";
        head = head->next;
    }
    std::cout << std::endl;
}

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    ListNode* head = new ListNode(1,
                                  new ListNode(2,
                                               new ListNode(3,
                                                            new ListNode(4,
                                                                         new ListNode(5)))));

    printList(head);

    Solution s;
    head = s.reverseList(head);

    printList(head);

    return 0;
}




