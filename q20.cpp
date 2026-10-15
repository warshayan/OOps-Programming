#include <iostream>
using namespace std;

// Function declarations
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);

int main()
{
    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";

    cout << "\nEnter choice: ";
    cin >> choice;

    // Perform operation according to choice
    switch(choice)
    {
        case 1:
            cout << add(a,b);
            break;

        case 2:
            cout << subtract(a,b);
            break;

        case 3:
            cout << multiply(a,b);
            break;

        case 4:
            if(b != 0)
                cout << divide(a,b);
            else
                cout << "Division by zero not allowed";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}

// Function definitions
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

double divide(int a, int b)
{
    return (double)a / b;
}