#include <iostream>
using namespace std;

int main()
{
    // Declare a variable
    int n;

    // Take input from user
    cout << "Enter a number: ";
    cin >> n;

    // Print multiplication table using for loop
    for (int i = 1; i <= 10; i++)
    {
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}