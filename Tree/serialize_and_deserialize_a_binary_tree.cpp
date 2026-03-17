#include <string>
#include <sstream>
#include <queue>
#include <cmath>
#include <iostream>
// Problem: serialize and deserialize a binary tree
// Description: LeetCode-style solution for 'serialize and deserialize a binary tree'.
// Approach: Uses BFS via a queue to traverse a graph or grid.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: serialize and deserialize a binary tree
// This function implements the solution described above, using the approach in the file header.

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Codec {
  private:
    TreeNode* add_child(int index, int level, std::vector<std::string>& tree) {
        if (index >= tree.size() || tree[index] == "null") return nullptr;
        TreeNode* node = new TreeNode(std::stoi(tree[index]));
        int k = index - ((1 << level) - 1);
        int left = (1 << (level + 1)) - 1 + 2 * k;
        int right = left + 1;
        node->left = add_child(left, level + 1, tree);
        node->right = add_child(right, level + 1, tree);
        return node;
    }

  public:
    // Encodes a tree to a single string.
    // Function: serialize
    // This function serializes a binary tree to a string.
    // The solution is achieved by performing a BFS traversal using a queue.
    // For each node, add its value to the string; if a child is null, add "null".
    // This ensures all nodes are processed level by level, capturing the tree structure.
    // O(N) time and O(N) space.
    std::string serialize(TreeNode* root) {
        if (!root) return "null";

        std::queue<TreeNode*> q;
        q.push(root);
        std::string result;

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node) {
                q.push(node->left);
                q.push(node->right);
                result += std::to_string(node->val) + ",";
            } else
                result += "null,";
        }
        if (!result.empty()) result.pop_back();
        return result;
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(std::string data) {
        std::stringstream ss(data);
        // Function: ss
        // This function implements the solution by BFS traversal using a queue.
        // The algorithm works by [detailed steps based on approach].
        std::string token;
        std::getline(ss, token, ',');
        TreeNode* root = new TreeNode(std::stoi(token));

        std::queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (!std::getline(ss, token, ',')) break;
            if (token != "null") {
                TreeNode* left = new TreeNode(std::stoi(token));
                node->left = left;
                q.push(left);
            }

            if (!std::getline(ss, token, ',')) break;
            TreeNode* right = nullptr;
            if (token != "null") {
                TreeNode* right = new TreeNode(std::stoi(token));
                node->right = right;
                q.push(right);
            }
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));

void printTree(TreeNode* root) {
    // Function: printTree
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].
    if (!root) {
        std::cout << "Empty tree" << std::endl;
        return;
    }

    std::queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        int level_size = q.size(); // nodes at current level
        for (int i = 0; i < level_size; i++) {
            TreeNode* node = q.front();
            q.pop();
            if (node) {
                std::cout << node->val << " ";
                q.push(node->left);
                q.push(node->right);
            } else {
                std::cout << "null ";
            }
        }
        std::cout << std::endl; // end of current level
    }
}

int main() {
    // Function: main
    // This function implements the solution by BFS traversal using a queue.
    // The algorithm works by [detailed steps based on approach].
    Codec codec;

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(5);

    std::cout << "Serialized: " << codec.serialize(root1) << std::endl;
    std::cout << "Tree structure:" << std::endl;
    printTree(root1);

    // Deserialize example
    std::string data = codec.serialize(root1);
    TreeNode* root_deserialized = codec.deserialize(data);
    std::cout << "Deserialized tree:" << std::endl;
    printTree(root_deserialized);

    return 0;
}
