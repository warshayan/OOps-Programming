#include <iostream>
using namespace std;

// Function to calculate factorial
long long factorial(int n)
{
    long long fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to calculate combination
long long nCr(int n, int r)
{
    return factorial(n) /
           (factorial(r) * factorial(n-r));
}

int main()
{
    int n, r;

    cout << "Enter n and r: ";
    cin >> n >> r;

    if(n < 0 || r < 0 || r > n)
    {
        cout << "Invalid input";
    }
    else
    {
        cout << "nCr = " << nCr(n, r);
    }

    return 0;
}