#include <iostream>
using namespace std;


class CircularQueue {
     int rear, front, size;
     int* arr;


public:
     CircularQueue(int s) : size(s), front(-1), rear(-1) {
          arr = new int[s];
     }
     ~CircularQueue() { delete[] arr; }


     void enqueue(int value) {
          if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))) {
              cout << "Queue is Full\n";
              return;
          } else if (front == -1) {
              front = rear = 0;
              arr[rear] = value;
          } else if (rear == size - 1 && front != 0) {
              rear = 0;
              arr[rear] = value;
          } else {
              arr[++rear] = value;
          }
     }


     int dequeue() {
          if (front == -1) {
              cout << "Queue is Empty\n";
              return -1;
          }
          int data = arr[front];
          if (front == rear) {
              front = rear = -1;
          } else if (front == size - 1) {
              front = 0;
          } else {
              front++;
          }
          return data;
     }
};


int main() {
     CircularQueue q(4);
     q.enqueue(14);


     q.enqueue(22);
     q.enqueue(13);
     cout << "Deleted element = " << q.dequeue() << endl;
     cout << "Deleted element = " << q.dequeue() << endl;
     q.enqueue(9);
     q.enqueue(20);
     return 0;
}
