#include <iostream>
using namespace std;


#define MAX 10


class Deque {
     int arr[MAX];
     int front, rear, size;


public:
     Deque(int s) : size(s), front(-1), rear(0) {}


     bool isFull() {
         return ((front == 0 && rear == size - 1) || front == rear + 1);
     }


     bool isEmpty() { return (front == -1); }


     void insertFront(int key) {
         if (isFull()) {
             cout << "Overflow\n";
             return;
         }
         if (front == -1) front = rear = 0;
         else if (front == 0) front = size - 1;
         else front = front - 1;
         arr[front] = key;
     }


     void insertRear(int key) {
         if (isFull()) {
             cout << "Overflow\n";
             return;
         }
         if (front == -1) front = rear = 0;
         else if (rear == size - 1) rear = 0;
         else rear = rear + 1;
         arr[rear] = key;
     }


     void deleteFront() {
         if (isEmpty()) {
             cout << "Underflow\n";
             return;
         }
         if (front == rear) front = rear = -1;
         else if (front == size - 1) front = 0;
         else front = front + 1;
     }


     int getFront() { return isEmpty() ? -1 : arr[front]; }
     int getRear() { return (isEmpty() || rear < 0) ? -1 : arr[rear]; }
};


int main() {
     Deque dq(5);
     dq.insertRear(5);
     dq.insertRear(10);
     cout << "Rear element: " << dq.getRear() << endl;
     dq.insertFront(15);
     cout << "Front element: " << dq.getFront() << endl;
     dq.deleteFront();
     cout << "After deleting front, new front: " << dq.getFront() << endl;
     return 0;
}
