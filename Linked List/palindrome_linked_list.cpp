#include <iostream>
// Problem: palindrome linked list
// Description: LeetCode-style solution for 'palindrome linked list'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: palindrome linked list
// This function implements the solution described above, using the approach in the file header.

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
    ListNode* reverseLN(ListNode* head) {
        ListNode* prev = nullptr;
        while (head) {
            ListNode* nextNode = head->next;
            head->next = prev;
            prev = head;
            head = nextNode;
        }
        return prev;
    }

  public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;

        ListNode* fast = head;
        ListNode* slow = head;
        while (fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* reversed = reverseLN(slow);
        ListNode* secondHalf = reversed;
        ListNode* firstHalf = head;
        bool flag = true;
        while (secondHalf) {
            if (firstHalf->val != secondHalf->val) {
                flag = false;
                break;
            }
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }
        reverseLN(slow);
        return flag;
    }
};

int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    ListNode* head = new ListNode(1,
                                  new ListNode(2,
                                               new ListNode(2,
                                                            new ListNode(1))));

    std::cout << Solution().isPalindrome(head) << std::endl;
    return 0;
}




