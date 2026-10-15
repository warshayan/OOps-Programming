#include <iostream>
using namespace std;

int main()
{
    int n, num, sum = 0;
    float average;

    // Enter how many numbers
    cout << "Enter N: ";
    cin >> n;

    // Read N numbers and calculate sum
    for (int i = 1; i <= n; i++)
    {
        cin >> num;
        sum = sum + num;
    }

    // Calculate average
    average = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}