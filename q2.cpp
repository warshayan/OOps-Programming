#include <iostream>
using namespace std;

int main()
{
    int marks[5], total = 0, fail = 0;
    float percentage;

    // Input marks of five subjects
    cout << "Enter marks of five subjects: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> marks[i];

        total = total + marks[i];

        // Count failed subjects
        if(marks[i] < 33)
            fail++;
    }

    // Calculate percentage
    percentage = total / 5.0;

    cout << "Percentage = " << percentage << "%" << endl;

    // Check number of failed subjects
    if(fail > 1)
    {
        cout << "Repeat Year";
    }
    else
    {
        // Assign grades using nested if-else
        if(percentage >= 90)
            cout << "Grade A";
        else if(percentage >= 80)
            cout << "Grade B";
        else if(percentage >= 70)
            cout << "Grade C";
        else if(percentage >= 60)
            cout << "Grade D";
        else
            cout << "Grade F";
    }

    return 0;
}