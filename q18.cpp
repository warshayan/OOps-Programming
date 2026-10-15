#include <iostream>
using namespace std;

// Function to check whether a number is prime
bool isPrime(int n)
{
    if(n <= 1)
        return false;

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    int start, end;

    cout << "Enter two numbers: ";
    cin >> start >> end;

    // Print all prime numbers in the given range
    for(int i = start; i <= end; i++)
    {
        if(isPrime(i))
            cout << i << " ";
    }

    return 0;
}