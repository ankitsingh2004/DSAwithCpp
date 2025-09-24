#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

// Build tree from preorder traversal with -1 as NULL
Node* buildTree(vector<int>& preorder, int& idx) {
    if (idx >= preorder.size() || preorder[idx] == -1) {
        idx++;
        return NULL;
    }
    Node* root = new Node(preorder[idx++]);
    root->left = buildTree(preorder, idx);
    root->right = buildTree(preorder, idx);
    return root;
}

// Preorder print
void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

// Convert to subtree sum tree
int sumtree(Node* root) {
    if (root == NULL) return 0;
    int leftsum = sumtree(root->left);
    int rightsum = sumtree(root->right);
    root->val += leftsum + rightsum;
    return root->val;
}

int main() {
    vector<int> preorderInput = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    int idx = 0;
    Node* root = buildTree(preorderInput, idx);
    
    cout << "Original Preorder: ";
    preorder(root);
    cout << endl;

    sumtree(root);
    
    cout << "After Subtree Sum Transformation (Preorder): ";
    preorder(root);
    cout << endl;

    return 0;
}
