#include <iostream>
using namespace std;


struct Node {
     int data;


     Node *left, *right;
     Node(int val) : data(val), left(nullptr), right(nullptr) {}
};


Node* search(Node* root, int key) {
     if (!root || root->data == key) return root;
     if (root->data < key) return search(root->right, key);
     return search(root->left, key);
}


int main() {
     Node* root = new Node(50);
     root->left = new Node(30);
     root->right = new Node(70);
     root->left->left = new Node(20);
     root->left->right = new Node(40);


     int key = 40;
     cout << "Searching for " << key << "...\n";
     if (search(root, key)) cout << "Element " << key << " found in the BST.\n";
     else cout << "Element " << key << " not found.\n";


     return 0;
}
