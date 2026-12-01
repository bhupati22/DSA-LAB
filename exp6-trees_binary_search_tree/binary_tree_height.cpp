#include <iostream>
#include <algorithm>
using namespace std;


struct Node {
     int data;
     Node *left, *right;
     Node(int val) : data(val), left(nullptr), right(nullptr) {}


};


int maxDepth(Node* node) {
     if (!node) return 0;
     int lDepth = maxDepth(node->left);
     int rDepth = maxDepth(node->right);
     return max(lDepth, rDepth) + 1;
}


int main() {
     Node* root = new Node(1);
     root->left = new Node(2);
     root->right = new Node(3);
     root->left->left = new Node(4);
     root->left->right = new Node(5);


     cout << "Height / Maximum Depth of Tree: " << maxDepth(root) << endl;
     return 0;
}
