#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float r1, i1, r2, i2;

    // Input first complex number
    cout << "Enter real and imaginary parts of first number: ";
    cin >> r1 >> i1;

    // Input second complex number
    cout << "Enter real and imaginary parts of second number: ";
    cin >> r2 >> i2;

    // Calculate magnitude squared
    float m1 = r1*r1 + i1*i1;
    float m2 = r2*r2 + i2*i2;

    // Compare magnitudes
    if (m1 > m2)
        cout << "First complex number has greater magnitude";
    else if (m2 > m1)
        cout << "Second complex number has greater magnitude";
    else
        cout << "Equal";

    return 0;
}