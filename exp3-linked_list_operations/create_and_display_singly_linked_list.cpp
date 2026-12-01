#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


int main() {
     Node* head = new Node{10, nullptr};
     head->next = new Node{20, nullptr};
     head->next->next = new Node{30, nullptr};


     cout << "Linked List: ";
     Node* temp = head;
     while (temp != nullptr) {
         cout << temp->data << " -> ";
         temp = temp->next;
     }
     cout << "NULL" << endl;
     return 0;
}
