// Problem: 160 Intersection of Two Linked Lists
// Description: LeetCode-style solution for '160 Intersection of Two Linked Lists'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


#include <iostream>
// Function: 160 Intersection of Two Linked Lists
// This function implements the solution described above, using the approach in the file header.

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a_last_ptr {headA};
        ListNode* b_last_ptr {headB};
        ListNode* combined_ptr {nullptr};
        int n {0};
        while (a_last_ptr->next) a_last_ptr = a_last_ptr->next;
        while (b_last_ptr->next) {
            b_last_ptr = b_last_ptr->next;
            n++;
        }
        combined_ptr = a_last_ptr;
        combined_ptr->next = headB;
        for (int i{0}; i<n; ++i) combined_ptr = combined_ptr->next;
        a_last_ptr->next = nullptr;
        return combined_ptr;
    }   
    
};
void printList(ListNode* head) {
// Function: printList
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        std::cout << head->val << " -> ";
        head = head->next;
    }
    std::cout << "nullptr\n";
}

void testIntersection() {
// Function: testIntersection
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    // Create first list: 1 -> 2 -> 3
    ListNode* A = new ListNode(1);
    A->next = new ListNode(2);
    A->next->next = new ListNode(3);

    // Create second list: 6 -> 7
    ListNode* B = new ListNode(6);
    B->next = new ListNode(7);

    // Create intersection: 8 -> 9
    ListNode* intersection = new ListNode(8);
    intersection->next = new ListNode(9);

    // Attach intersection to both lists
    A->next->next->next = intersection; // 1->2->3->8->9
    B->next->next = intersection;       // 6->7->8->9

    Solution sol;
    ListNode* result = sol.getIntersectionNode(A, B);

    std::cout << "List A: ";
    printList(A);
    std::cout << "List B: ";
    printList(B);

    if (result) {
        std::cout << "Intersection node value: " << result->val << "\n";
    } else {
        std::cout << "No intersection found.\n";
    }
}

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    testIntersection();
    return 0;
}





