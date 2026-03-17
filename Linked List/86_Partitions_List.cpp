#include <vector>
#include <iostream>
// Problem: 86 Partitions List
// Description: LeetCode-style solution for '86 Partitions List'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: 86 Partitions List
// This function implements the solution described above, using the approach in the file header.

using namespace std;
struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* current {head};
        ListNode* less_than_x{nullptr};
        ListNode* less_than_x_current{nullptr};
        ListNode* greater_than_x_before_x{nullptr};
        ListNode* greater_than_x_before_x_current{nullptr};
        ListNode* greater_than_x_after_x{nullptr};
        ListNode* greater_than_x_after_x_current{nullptr};
        ListNode* node_x{nullptr};

        while (current){
            int val = current->val;
            ListNode* temp_node = new ListNode(val);
            if (node_x == nullptr)
                if (val != x) {
                    if (val < x){
                        if (!less_than_x) {
                            less_than_x = temp_node;
                            less_than_x_current = less_than_x;
                        }
                        else {
                            less_than_x_current->next = temp_node;
                            less_than_x_current = less_than_x_current->next;
                        }
                    } 
                    else {
                        if (!greater_than_x_before_x) {
                            greater_than_x_before_x = temp_node;
                            greater_than_x_before_x_current = greater_than_x_before_x;
                        }
                        else {
                            greater_than_x_before_x_current->next = temp_node;
                            greater_than_x_before_x_current = greater_than_x_before_x_current->next;
                        }
                    }
                } else node_x = temp_node;
            else {
                if (val < x){
                    if (!less_than_x) {
                        less_than_x = temp_node;
                        less_than_x_current = less_than_x;
                    }
                    else {
                        less_than_x_current->next = temp_node;
                        less_than_x_current = less_than_x_current->next;
                    }
                } 
                else {
                    if (!greater_than_x_after_x) {
                        greater_than_x_after_x = temp_node;
                        greater_than_x_after_x_current = greater_than_x_after_x;
                    }
                    else {
                        greater_than_x_after_x_current->next = temp_node;
                        greater_than_x_after_x_current = greater_than_x_after_x_current->next;
                    }
                }
            }
        current = current->next;
        }
        if (!node_x) return node_x;
        if (greater_than_x_after_x) node_x->next = greater_than_x_after_x;
        if (greater_than_x_before_x){
            greater_than_x_before_x_current->next = node_x;
            node_x = greater_than_x_before_x;
        }
        if (less_than_x) {
            less_than_x_current->next = node_x;
            return less_than_x;
        } else return node_x;
    }

   ListNode* solvePartitionList(ListNode* head, int x) {
    ListNode* current {head};
    ListNode* prev {nullptr};
    ListNode* last_less_than_x {nullptr};
    ListNode* current_next {nullptr};
    ListNode* last_next {nullptr};

    while (current) {
        current_next = current->next;
        if (current->val < x) {
            if (!last_less_than_x) {
                if (prev) prev->next = current_next; 
                else prev = current;          
                last_less_than_x = current;
                head = last_less_than_x;
            } else {
                if (last_less_than_x->next != current) {
                    last_next = last_less_than_x->next;
                    prev->next = current_next;
                    current->next = last_next;
                    last_less_than_x->next = current;
                } else prev = current;
                last_less_than_x = last_less_than_x->next;
            }
        } else prev = current;
        current = current_next;
    }

    return head;
}
};

/* -------- helpers -------- */
ListNode* buildList(const vector<int>& vals) {
    if (vals.empty()) return nullptr;
    ListNode* head = new ListNode(vals[0]);
    ListNode* cur = head;
    for (int i = 1; i < vals.size(); i++) {
        cur->next = new ListNode(vals[i]);
        cur = cur->next;
    }
    return head;
}

void printList(ListNode* head) {
// Function: printList
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    while (head) {
        cout << head->val;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

/* -------- tests -------- */
int main() {
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    {
        cout << "Test 1: mixed values\n";
        ListNode* head = buildList({1,4,3,2,5,2});
        head = Solution().solvePartitionList(head, 3);
        printList(head); // expected: 1 -> 2 -> 2 -> 4 -> 3 -> 5
    }

    {
        cout << "\nTest 2: already partitioned\n";
        ListNode* head = buildList({1,2,2,4,5});
        head = Solution().solvePartitionList(head, 3);
        printList(head);
    }

    {
        cout << "\nTest 3: all < x\n";
        ListNode* head = buildList({1,1,1});
        head = Solution().solvePartitionList(head, 3);
        printList(head);
    }

    {
        cout << "\nTest 4: all >= x\n";
        ListNode* head = buildList({4,5,6});
        head = Solution().solvePartitionList(head, 3);
        printList(head);
    }

    {
        cout << "\nTest 5: single node\n";
        ListNode* head = buildList({2});
        head = Solution().solvePartitionList(head, 3);
        printList(head);
    }

    {
        cout << "\nTest 6: head needs moving\n";
        ListNode* head = buildList({5,1,2});
        head = Solution().solvePartitionList(head, 3);
        printList(head); // expected: 1 -> 2 -> 5
    }

    return 0;
}




