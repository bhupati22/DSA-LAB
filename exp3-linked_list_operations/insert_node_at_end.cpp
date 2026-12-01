#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


void insertAtEnd(Node*& head, int val) {
     Node* newNode = new Node{val, nullptr};
     if (!head) {
         head = newNode;
         return;
     }
     Node* temp = head;
     while (temp->next != nullptr) temp = temp->next;
     temp->next = newNode;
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
     insertAtEnd(head, 100);
     insertAtEnd(head, 200);
     insertAtEnd(head, 300);
     cout << "List after insertions at end: ";
     display(head);
     return 0;
}
