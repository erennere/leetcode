#include <iostream>
// Problem: rotate list
// Description: LeetCode-style solution for 'rotate list'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: rotate list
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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head) return head;
        int count{1};
        ListNode* nxt = head;
        while (nxt->next) {
            nxt = nxt->next;
            count++;
        }
        nxt->next = head;
        nxt = head;
        for (int j{0}; j < count - (k % count) - 1; ++j) nxt = nxt->next;
        head = nxt->next;
        nxt->next = nullptr;
        return head;
    }
};

void printList(ListNode* head) {
// Function: printList
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        std::cout << head->val << " ";
        head = head->next;
    }
    std::cout << std::endl;
}

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    // Create list: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1,
                                  new ListNode(2,
                                               new ListNode(3,
                                                            new ListNode(4,
                                                                         new ListNode(5)))));

    std::cout << "Original list: ";
    printList(head);

    Solution sol;
    head = sol.rotateRight(head, 2);

    std::cout << "Rotated list (k=2): ";
    printList(head);

    return 0;
}




