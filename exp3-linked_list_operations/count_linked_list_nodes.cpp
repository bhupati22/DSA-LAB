#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


int countNodes(Node* head) {
     int count = 0;
     while (head != nullptr) {
         count++;
         head = head->next;
     }
     return count;
}


int main() {
     Node* head = new Node{5, new Node{10, new Node{15, new Node{20, nullptr}}}};
     cout << "Total number of nodes: " << countNodes(head) << endl;
     return 0;
}
