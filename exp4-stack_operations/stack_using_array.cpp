#include <iostream>
using namespace std;


#define MAX 100


class ArrayStack {
    int topIndex;
    int arr[MAX];


public:
    ArrayStack() : topIndex(-1) {}


    bool push(int x) {
          if (topIndex >= (MAX - 1)) {
              cout << "Stack Overflow\n";
              return false;
          }
          arr[++topIndex] = x;
          return true;
    }


    int pop() {
          if (topIndex < 0) {
              cout << "Stack Underflow\n";
              return -1;
          }
          return arr[topIndex--];
    }


    int peek() {


          if (topIndex < 0) return -1;
          return arr[topIndex];
     }


     bool isEmpty() { return (topIndex < 0); }
};


int main() {
     ArrayStack s;
     s.push(10);
     s.push(20);
     s.push(30);
     cout << "Popped element: " << s.pop() << endl;
     cout << "Top element is: " << s.peek() << endl;
     return 0;
}
