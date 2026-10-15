#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    double sum = 0;

    cout << "Enter n: ";
    cin >> n;

    // Calculate series sum
    for (int i = 1; i <= n; i++)
    {
        sum = sum + 1.0 / i;
    }

    // Print answer up to 4 decimal places
    cout << fixed << setprecision(4);
    cout << "S = " << sum;

    return 0;
}