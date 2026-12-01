#include <iostream>
using namespace std;


class LinearQueue {
    int front, rear, capacity;
    int* queue;


public:
    LinearQueue(int c) : capacity(c), front(0), rear(0) {
          queue = new int[capacity];
    }
    ~LinearQueue() { delete[] queue; }


    void enqueue(int data) {
          if (rear == capacity) {
             cout << "Queue is full\n";
             return;


          }
          queue[rear++] = data;
     }


     void dequeue() {
          if (front == rear) {
              cout << "Queue is empty\n";
              return;
          }
          for (int i = 0; i < rear - 1; i++) {
              queue[i] = queue[i + 1];
          }
          rear--;
     }


     void display() {
          if (front == rear) {
              cout << "Queue is empty\n";
              return;
          }
          for (int i = front; i < rear; i++) cout << queue[i] << " ";
          cout << endl;
     }
};


int main() {
     LinearQueue q(5);
     q.enqueue(10);
     q.enqueue(20);
     q.enqueue(30);
     cout << "Queue contents: ";
     q.display();
     q.dequeue();
     cout << "After dequeue: ";
     q.display();
     return 0;
}
