#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


void insertAtBeginning(Node*& head, int val) {
     Node* newNode = new Node{val, head};
     head = newNode;
}


void display(Node* head) {


     while (head != nullptr) {
         cout << head->data << " -> ";
         head = head->next;
     }
     cout << "NULL\n";
}


int main() {
     Node* head = nullptr;
     insertAtBeginning(head, 30);
     insertAtBeginning(head, 20);
     insertAtBeginning(head, 10);
     cout << "List after insertions at beginning: ";
     display(head);
     return 0;
}
