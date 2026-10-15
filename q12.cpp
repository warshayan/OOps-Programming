#include <iostream>
using namespace std;

int main()
{
    int n;

    // long long stores larger integers than int
    long long fact = 1;

    cout << "Enter a number: ";
    cin >> n;

    // Calculate factorial
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    cout << n << "! = " << fact;

    return 0;
}