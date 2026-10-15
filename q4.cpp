#include <iostream>
using namespace std;

int main()
{
    int year;

    cout << "Enter a year: ";
    cin >> year;

    // Check leap year
    if(year % 4 == 0)
    {
        if(year % 100 == 0)
        {
            if(year % 400 == 0)
                cout << year << " is a Leap Year";
            else
                cout << year << " is not a Leap Year";
        }
        else
        {
            cout << year << " is a Leap Year";
        }
    }
    else
    {
        cout << year << " is not a Leap Year";
    }

    // If year is not leap year, print next five leap years
    if(year > 0 && !(year % 400 == 0 ||
       (year % 4 == 0 && year % 100 != 0)))
    {
        cout << "\nNext five leap years:\n";

        int count = 0;
        year++;

        while(count < 5)
        {
            if(year % 400 == 0 ||
              (year % 4 == 0 && year % 100 != 0))
            {
                cout << year << " ";
                count++;
            }

            year++;
        }
    }

    return 0;
}