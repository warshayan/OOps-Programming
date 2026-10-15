#include <iostream>
using namespace std;

int main()
{
    int num, digit;
    int sum = 0, product = 1;

    cout << "Enter a number: ";
    cin >> num;

    // Handle negative numbers
    if(num < 0)
        num = -num;

    // Handle zero separately
    if(num == 0)
    {
        sum = 0;
        product = 0;
    }
    else
    {
        // Extract digits using while loop
        while(num > 0)
        {
            // Get last digit
            digit = num % 10;

            // Calculate sum
            sum = sum + digit;

            // Calculate product
            product = product * digit;

            // Remove last digit
            num = num / 10;
        }
    }

    cout << "Sum of digits = " << sum << endl;
    cout << "Product of digits = " << product;

    return 0;
}