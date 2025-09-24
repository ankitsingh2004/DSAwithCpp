#include<iostream>
#include<algorithm>
#include<vector>
#include<queue> // Correct header

using namespace std;

class Node {
public:
    int freq;
    char ch;
    Node *left, *right;

    Node(int frequency, char name) {
        freq = frequency;
        ch = name;
        left = right = NULL;
    }
};

class comp {
public:
    bool operator()(Node *a, Node *b) {
        return a->freq > b->freq;
    }
};

void preorder(Node *root, string &temp, vector<string>&ans) {
    if (!root) return;
    if (!root->left && !root->right) { // fixed condition
        ans.push_back(temp);
        return;
    }

    temp.push_back('0');
    preorder(root->left, temp, ans);
    temp.pop_back();

    temp.push_back('1');
    preorder(root->right, temp, ans);
    temp.pop_back();
}

vector<string> huffmancoding(string S, vector<int> f, int N) {
    priority_queue<Node *, vector<Node *>, comp> pq;
    for (int i = 0; i < N; i++) {
        pq.push(new Node(f[i], S[i]));
    }

    while (pq.size() > 1) {
        Node *first = pq.top(); pq.pop();
        Node *second = pq.top(); pq.pop();
        Node *root = new Node(first->freq + second->freq, '$'); // fixed character
        root->left = first;
        root->right = second;
        pq.push(root);
    }

    Node *root = pq.top(); pq.pop();
    vector<string> ans;
    string temp;
    preorder(root, temp, ans);
    return ans;
}

int main() {
    // Example usage:
    string S = "abcde";
    vector<int> freq = {5, 9, 12, 13, 16};
    vector<string> codes = huffmancoding(S, freq, S.size());

    for (string code : codes) {
        cout << code << endl;
    }

    return 0;
}
