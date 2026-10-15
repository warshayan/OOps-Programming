#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float a, b, c, d, root1, root2;

    cout << "Enter values of a, b and c: ";
    cin >> a >> b >> c;

    // Check whether a is zero
    if(a == 0)
    {
        cout << "Invalid coefficients";
    }
    else
    {
        // Calculate discriminant
        d = b*b - 4*a*c;

        // Check roots using nested if-else
        if(d > 0)
        {
            // Real and distinct roots
            root1 = (-b + sqrt(d))/(2*a);
            root2 = (-b - sqrt(d))/(2*a);

            cout << "Real and Distinct Roots\n";
            cout << "Root 1 = " << root1 << endl;
            cout << "Root 2 = " << root2;
        }
        else if(d == 0)
        {
            // Real and equal roots
            root1 = -b/(2*a);

            cout << "Real and Equal Roots\n";
            cout << "Root = " << root1;
        }
        else
        {
            // Imaginary roots
            float real = -b/(2*a);
            float imaginary = sqrt(-d)/(2*a);

            cout << "Imaginary Roots\n";
            cout << "Real part = " << real << endl;
            cout << "Imaginary part = " << imaginary;
        }
    }

    return 0;
}