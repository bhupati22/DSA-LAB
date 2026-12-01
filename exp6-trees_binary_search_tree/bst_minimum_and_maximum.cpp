#include <iostream>
using namespace std;


struct Node {
     int data;
     Node *left, *right;
     Node(int val) : data(val), left(nullptr), right(nullptr) {}
};


int findMin(Node* root) {
     if (!root) return -1;
     while (root->left != nullptr) root = root->left;
     return root->data;
}


int findMax(Node* root) {
     if (!root) return -1;
     while (root->right != nullptr) root = root->right;
     return root->data;


}


int main() {
    Node* root = new Node(25);
    root->left = new Node(15);
    root->right = new Node(50);
    root->left->left = new Node(10);
    root->left->right = new Node(22);
    root->right->left = new Node(35);
    root->right->right = new Node(70);


    cout << "Minimum value in BST: " << findMin(root) << endl;
    cout << "Maximum value in BST: " << findMax(root) << endl;
    return 0;
}
