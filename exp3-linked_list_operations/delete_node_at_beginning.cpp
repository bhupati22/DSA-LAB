#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


void deleteBeginning(Node*& head) {
     if (!head) {
         cout << "List is empty.\n";
         return;
     }
     Node* temp = head;
     head = head->next;
     delete temp;
}


void display(Node* head) {
     while (head != nullptr) {
         cout << head->data << " -> ";
         head = head->next;
     }
     cout << "NULL\n";
}


int main() {
     Node* head = new Node{10, new Node{20, new Node{30, nullptr}}};
     cout << "Before deletion: ";
     display(head);
     deleteBeginning(head);
     cout << "After deleting head node: ";
     display(head);
     return 0;
}
