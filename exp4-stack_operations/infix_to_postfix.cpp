#include <iostream>
#include <stack>
#include <string>
using namespace std;


int prec(char c) {
    if (c == '^') return 3;
    if (c == '/' || c == '*') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}


string infixToPostfix(string s) {
    stack<char> st;
    string result = "";
    for (char c : s) {
          if (isalnum(c)) {
              result += c;
          } else if (c == '(') {
              st.push('(');
          } else if (c == ')') {
              while (!st.empty() && st.top() != '(') {
                  result += st.top();
                  st.pop();
              }
              if (!st.empty()) st.pop();
          } else {
              while (!st.empty() && prec(c) <= prec(st.top())) {
                  result += st.top();
                  st.pop();
              }
              st.push(c);
          }


    }
    while (!st.empty()) {
          result += st.top();
          st.pop();
    }
    return result;
}


int main() {
    string exp = "a+b*(c^d-e)^(f+g*h)-i";
    cout << "Postfix Expression: " << infixToPostfix(exp) << endl;
    return 0;
}
