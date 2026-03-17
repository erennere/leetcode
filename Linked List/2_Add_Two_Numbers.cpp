// Problem: 2 Add Two Numbers
// Description: LeetCode-style solution for '2 Add Two Numbers'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


#include<vector>
#include<iostream>
// Function: 2 Add Two Numbers
// This function implements the solution described above, using the approach in the file header.

 struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
            ListNode* dummy = new ListNode();
            ListNode* current = dummy;
            int carry = 0;

            while (l1 != nullptr || l2 != nullptr) {
                int digit_sum = carry;
                if (l1) {
                    digit_sum += l1->val;
                    l1 = l1->next;
                }
                if (l2) {
                    digit_sum += l2->val;
                    l2 = l2->next;
                }

                int digit = digit_sum % 10;
                carry = digit_sum / 10;
                current->next = new ListNode(digit);
                current = current->next;
            }
            if (carry) {
                current->next = new ListNode(carry);
            }
            return dummy->next;
        }
};

// Helper function to print a linked list
void printList(ListNode* head) {
    while (head) {
        std::cout << head->val;
        if (head->next) std::cout << " -> ";
        head = head->next;
    }
    std::cout << std::endl;
}

// Helper function to create a linked list from an array of digits
ListNode* createList(const std::vector<int>& digits) {
    ListNode* dummy = new ListNode();
    ListNode* current = dummy;
    for (int d : digits) {
        current->next = new ListNode(d);
        current = current->next;
    }
    return dummy->next;
}

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    // Number 1: 342 (stored as 2 -> 4 -> 3)
    ListNode* l1 = createList({2,4,3});

    // Number 2: 465 (stored as 5 -> 6 -> 4)
    ListNode* l2 = createList({5,6,4});

    Solution sol;
    ListNode* sum = sol.addTwoNumbers(l1, l2);

    std::cout << "Sum: ";
    printList(sum);  // Expected: 7 -> 0 -> 8 (807)

    return 0;
}




