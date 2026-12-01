#include <iostream>
using namespace std;


struct Node {
     int data;
     Node* next;
};


class LinkedListStack {
     Node* top;


public:
     LinkedListStack() : top(nullptr) {}


     void push(int x) {
          Node* newNode = new Node{x, top};
          top = newNode;
     }


     int pop() {
          if (!top) {
              cout << "Stack Underflow\n";
              return -1;
          }
          int val = top->data;
          Node* temp = top;
          top = top->next;
          delete temp;
          return val;
     }


     int peek() {
          if (!top) return -1;
          return top->data;
     }


     bool isEmpty() { return top == nullptr; }
};


int main() {
     LinkedListStack s;
     s.push(50);
     s.push(60);
     cout << "Popped element: " << s.pop() << endl;
     cout << "Current Top: " << s.peek() << endl;
     return 0;
}
