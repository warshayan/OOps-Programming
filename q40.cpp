#include <iostream>
using namespace std;

class Stack {
    int arr[2], top = -1;
public:
    class Full {};
    class Empty {};
    void push(int x) { if (top == 1) throw Full(); arr[++top] = x; }
    int pop() { if (top == -1) throw Empty(); return arr[top--]; }
};

int main() {
    Stack s;
    try { s.push(1); s.push(2); s.push(3); }
    catch (Stack::Full) { cout << "Stack Full\n"; }

    try { s.pop(); s.pop(); s.pop(); }
    catch (Stack::Empty) { cout << "Stack Empty\n"; }
}
