#include <iostream>
using namespace std;


struct Node {
     int data;
     Node *left, *right;
     Node(int v) : data(v), left(nullptr), right(nullptr) {}
};


void printInorder(Node* node) {
     if (!node) return;
     printInorder(node->left);
     cout << node->data << " ";
     printInorder(node->right);
}


void printPreorder(Node* node) {
     if (!node) return;
     cout << node->data << " ";
     printPreorder(node->left);
     printPreorder(node->right);
}


void printPostorder(Node* node) {
     if (!node) return;


    printPostorder(node->left);
    printPostorder(node->right);
    cout << node->data << " ";
}


int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);


    cout << "Preorder traversal: ";
    printPreorder(root);
    cout << "\nInorder traversal: ";
    printInorder(root);
    cout << "\nPostorder traversal: ";
    printPostorder(root);
    cout << endl;
    return 0;
}
