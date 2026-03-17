#include <iostream>
#include <vector>
#include <initializer_list>
// Problem: merge two sorted lists
// Description: LeetCode-style solution for 'merge two sorted lists'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: merge two sorted lists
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (!list1) return list2;
        if (!list2) return list1;

        ListNode* current1 = list1;
        ListNode* current2 = list2;
        ListNode* head;

        if (list1->val > list2->val) {
            head = current2;
            current2 = current2->next;
        } else {
            head = current1;
            current1 = current1->next;
        }

        ListNode* current = head;

        while (current1 && current2) {
            if (current1->val > current2->val) {
                current->next = current2;
                current2 = current2->next;
            } else {
                current->next = current1;
                current1 = current1->next;
            }
            current = current->next;
        }

        if (current1)
            current->next = current1;
        else
            current->next = current2;

        return head;
    }
};

ListNode* build(std::initializer_list<int> vals) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int v : vals) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

void print(ListNode* head) {
// Function: print
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        std::cout << head->val;
        if (head->next) std::cout << " -> ";
        head = head->next;
    }
    std::cout << "\n";
}

void freeList(ListNode* head) {
// Function: freeList
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        ListNode* tmp = head;
        head = head->next;
        delete tmp;
    }
}

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    Solution s;

    {
        ListNode* l1 = build({1, 2, 4});
        ListNode* l2 = build({1, 3, 4});
        ListNode* merged = s.mergeTwoLists(l1, l2);
        print(merged);
        freeList(merged);
    }

    {
        ListNode* l1 = build({});
        ListNode* l2 = build({0});
        ListNode* merged = s.mergeTwoLists(l1, l2);
        print(merged);
        freeList(merged);
    }

    {
        ListNode* l1 = build({5, 6, 7});
        ListNode* l2 = build({1, 2, 3});
        ListNode* merged = s.mergeTwoLists(l1, l2);
        print(merged);
        freeList(merged);
    }

    return 0;
}




