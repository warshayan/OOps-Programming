#include <iostream>
using namespace std;

int main()
{
    int n;
    bool prime = true;

    cout << "Enter a number: ";
    cin >> n;

    // Numbers less than 2 are not prime
    if (n < 2)
    {
        prime = false;
    }

    // Check divisibility
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            prime = false;
            break;
        }
    }

    // Display result
    if (prime)
        cout << n << " is prime";
    else
        cout << n << " is not prime";

    return 0;
}