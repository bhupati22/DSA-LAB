#include <iostream>
using namespace std;


struct Node {
    int key;
    Node *left, *right;
    Node(int item) : key(item), left(nullptr), right(nullptr) {}


};


Node* insert(Node* node, int key) {
     if (!node) return new Node(key);
     if (key < node->key) node->left = insert(node->left, key);
     else if (key > node->key) node->right = insert(node->right, key);
     return node;
}


void inorder(Node* root) {
     if (root) {
         inorder(root->left);
         cout << root->key << " ";
         inorder(root->right);
     }
}


int main() {
     Node* root = nullptr;
     root = insert(root, 50);
     insert(root, 30);
     insert(root, 20);
     insert(root, 40);
     insert(root, 70);
     insert(root, 60);
     insert(root, 80);


     cout << "Inorder traversal of generated BST: ";
     inorder(root);
     cout << endl;
     return 0;
}
