#include <iostream>
using namespace std;

int main()
{
    int n, a = 0, b = 1, c;

    cout << "Enter number of terms: ";
    cin >> n;

    // Print Fibonacci series
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";

        // Calculate next term
        c = a + b;

        // Update previous terms
        a = b;
        b = c;
    }

    return 0;
}