#include <iostream>
using namespace std;

// Function to print a character n times
void printLine(char ch, int n)
{
    for(int i = 1; i <= n; i++)
    {
        cout << ch;
    }
    cout << endl;
}

int main()
{
    // Print upper border
    printLine('*', 20);

    // Print name
    cout << "      Shayan" << endl;

    // Print lower border
    printLine('*', 20);

    return 0;
}        