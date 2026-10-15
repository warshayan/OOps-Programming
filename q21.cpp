#include <iostream>
using namespace std;

// Function to count digits
int countDigits(int n)
{
    int count = 0;

    if(n == 0)
        return 1;

    while(n != 0)
    {
        count++;
        n = n / 10;
    }

    return count;
}

// Function to reverse a number
int reverseNumber(int n)
{
    int rev = 0;

    while(n != 0)
    {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}

// Function to check palindrome
bool isPalindrome(int n)
{
    return n == reverseNumber(n);
}

// Function to check Armstrong number
bool isArmstrong(int n)
{
    int original = n;
    int sum = 0;
    int digits = countDigits(n);

    while(n != 0)
    {
        int digit = n % 10;
        int power = 1;

        for(int i = 1; i <= digits; i++)
            power *= digit;

        sum += power;
        n /= 10;
    }

    return sum == original;
}

int main()
{
    int n;

    cout << "Enter number: ";
    cin >> n;

    cout << "Digits = " << countDigits(n);
    cout << "\nReverse = " << reverseNumber(n);

    if(isPalindrome(n))
        cout << "\nPalindrome";
    else
        cout << "\nNot Palindrome";

    if(isArmstrong(n))
        cout << "\nArmstrong";
    else
        cout << "\nNot Armstrong";

    return 0;
}