#include <iostream>
using namespace std;

template <typename T>
class Stack {
    T arr[20]; int t = -1;
public:
    bool isEmpty() { return t == -1; }
    bool isFull() { return t == 19; }
    void push(T x) { if (!isFull()) arr[++t] = x; }
    T pop() { return !isEmpty() ? arr[t--] : T(); }
    T top() { return !isEmpty() ? arr[t] : T(); }
};

int main() {
    Stack<int> s1; s1.push(10); cout << s1.top() << endl;
    Stack<double> s2; s2.push(3.5); cout << s2.top() << endl;

    Stack<char> s3;
    string word = "HELLO";
    for (char c : word) s3.push(c);
    while (!s3.isEmpty()) cout << s3.pop();
}
