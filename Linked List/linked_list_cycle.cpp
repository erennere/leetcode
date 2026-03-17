#include <unordered_set>
// Problem: linked list cycle
// Description: LeetCode-style solution for 'linked list cycle'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: linked list cycle
// This function implements the solution described above, using the approach in the file header.

struct ListNode {
      int val;
      ListNode *next;
      ListNode(int x) : val(x), next(nullptr) {}
  };
class Solution {
public:
    bool hasCycle(ListNode *head) {
        std::unordered_set<ListNode*> visited;
        ListNode* current {head};
        while (current){
            if (visited.find(current) != visited.end()) return true;
            visited.insert(current);
            current = current->next;
        }
    return false;
    }
    bool hasCycleSpaceOptimized(ListNode* head){
        ListNode* slow{head};
        ListNode* fast{head};
        while (fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }
        return false;
    }
};




