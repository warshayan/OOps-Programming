#include <iostream>
using namespace std;

int main()
{
    int day, month, year;
    int daysInMonth;

    cout << "Enter date (DD MM YYYY): ";
    cin >> day >> month >> year;

    // Check valid year and month
    if(year < 1 || month < 1 || month > 12)
    {
        cout << "Invalid Date";
        return 0;
    }

    // Calculate days in month
    if(month == 2)
    {
        if(year % 400 == 0 ||
          (year % 4 == 0 && year % 100 != 0))
            daysInMonth = 29;
        else
            daysInMonth = 28;
    }
    else if(month == 4 || month == 6 ||
            month == 9 || month == 11)
    {
        daysInMonth = 30;
    }
    else
    {
        daysInMonth = 31;
    }

    // Validate day
    if(day < 1 || day > daysInMonth)
    {
        cout << "Invalid Date";
        return 0;
    }

    cout << "Valid Date\n";

    // Calculate day of week using Sakamoto algorithm
    int t[] = {0, 3, 2, 5, 0, 3,
               5, 1, 4, 6, 2, 4};

    int y = year;

    if(month < 3)
        y--;

    int result = (y + y/4 - y/100 + y/400
                  + t[month-1] + day) % 7;

    // Display weekday using switch
    switch(result)
    {
        case 0: cout << "Sunday"; break;
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        case 4: cout << "Thursday"; break;
        case 5: cout << "Friday"; break;
        case 6: cout << "Saturday"; break;
    }

    return 0;
}