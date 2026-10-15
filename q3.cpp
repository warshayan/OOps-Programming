#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char op;

    // Input two numbers
    cout << "Enter two numbers: ";
    cin >> a >> b;

    // Input operator
    cout << "Enter operator (+,-,*,/,%): ";
    cin >> op;

    // Perform operation using conditional operators
    (op == '+') ? cout << "Result = " << a+b :
    (op == '-') ? cout << "Result = " << a-b :
    (op == '*') ? cout << "Result = " << a*b :
    (op == '/' && b != 0) ? cout << "Result = " << (float)a/b :
    (op == '%' && b != 0) ? cout << "Result = " << a%b :
    cout << "Invalid operator or division by zero";

    return 0;
}