#include <iostream>
// Problem: Remove Nth Node From End of List
// Description: LeetCode-style solution for 'Remove Nth Node From End of List'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: Remove Nth Node From End of List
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* fast = &dummy;
        ListNode* slow = &dummy;
        int track = 0;
        while (fast) {
            if (track++ > n) slow = slow->next;
            fast = fast->next;
        }
        slow->next = slow->next->next;
        return dummy.next;
    }
};

ListNode* buildList(const std::initializer_list<int>& vals) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int v : vals) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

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
    Solution sol;

    ListNode* head1 = buildList({1, 2, 3, 4, 5});
    head1 = sol.removeNthFromEnd(head1, 2);
    printList(head1);

    ListNode* head2 = buildList({1});
    head2 = sol.removeNthFromEnd(head2, 1);
    printList(head2);

    ListNode* head3 = buildList({1, 2});
    head3 = sol.removeNthFromEnd(head3, 1);
    printList(head3);

    return 0;
}




