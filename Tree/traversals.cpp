#include <iostream>
// Problem: traversals
// Description: LeetCode-style solution for 'traversals'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: traversals
// This function implements the solution described above, using the approach in the file header.

template <typename T>
struct LinkedNode {
    T val;
    LinkedNode<T>* nxt;

    LinkedNode(const T& val, LinkedNode<T>* nxt = nullptr)
        : val{val}, nxt{nxt} {}
};

template <typename T>
struct Queue {
    LinkedNode<T>* head;
    LinkedNode<T>* current;
    size_t count;

    Queue() : head{nullptr}, current{nullptr}, count{0} {}

    ~Queue() {
        while (pop());
    }

    void push(const T& val) {
        // Function: push
        // This function adds an element to the queue.
        // The solution is achieved by creating a new node and linking it to the end of the queue.
        // If the queue is empty, set head and current to the new node; otherwise, link the new node to the current node and update current.
        // This ensures elements are added in FIFO order, achieving O(1) time.
        LinkedNode<T>* node = new LinkedNode<T>(val);

        if (!head) {
            head = node;
            current = node;
        } else {
            current->nxt = node;
            current = node;
        }

        count++;
    }

    bool pop() {
        if (!count) return false;

        LinkedNode<T>* tmp = head;
        head = head->nxt;
        delete tmp;

        count--;

        if (!count)
            current = nullptr;

        return true;
    }

    const T& front() const { return head->val; }

    bool empty() const { return count == 0; }

    size_t size() const { return count; }
};

template <typename T>
struct TreeNode {
    TreeNode<T>* left;
    TreeNode<T>* right;
    T val;

    TreeNode(const T& val) : val{val}, left{nullptr}, right{nullptr} {}
};

template <typename T>
std::ostream& preOrder(TreeNode<T>* root, std::ostream& os) {
    if (!root) return os;

    os << root->val << " ";
    preOrder(root->left, os);
    preOrder(root->right, os);

    return os;
}

template <typename T>
std::ostream& postOrder(TreeNode<T>* root, std::ostream& os) {
    if (!root) return os;

    postOrder(root->left, os);
    postOrder(root->right, os);
    os << root->val << " ";

    return os;
}

template <typename T>
std::ostream& inOrder(TreeNode<T>* root, std::ostream& os) {
    if (!root) return os;

    inOrder(root->left, os);
    os << root->val << " ";
    inOrder(root->right, os);

    return os;
}

template <typename T>
std::ostream& levelOrder(TreeNode<T>* root, std::ostream& os) {
    if (!root) return os;

    Queue<TreeNode<T>*> q;
    q.push(root);

    while (!q.empty()) {
        TreeNode<T>* node = q.front();
        q.pop();

        os << node->val << " ";

        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
    }
    return os;
}
