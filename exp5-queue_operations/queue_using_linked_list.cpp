#include <iostream>
using namespace std;


struct QNode {
     int data;
     QNode* next;
     QNode(int d) : data(d), next(nullptr) {}
};


class LinkedListQueue {
     QNode *front, *rear;


public:
     LinkedListQueue() : front(nullptr), rear(nullptr) {}


     void enqueue(int x) {
          QNode* temp = new QNode(x);
          if (!rear) {
              front = rear = temp;
              return;
          }
          rear->next = temp;
          rear = temp;
     }


     void dequeue() {


          if (!front) return;
          QNode* temp = front;
          front = front->next;
          if (!front) rear = nullptr;
          delete temp;
     }


     int getFront() {
          return front ? front->data : -1;
     }
};


int main() {
     LinkedListQueue q;
     q.enqueue(10);
     q.enqueue(20);
     q.dequeue();
     q.enqueue(30);
     cout << "Queue Front: " << q.getFront() << endl;
     return 0;
}
