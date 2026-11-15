#include <iostream>
using namespace std;

class Visitor
{
public:

    // Static variable shared by all objects
    static int count;

    // Constructor
    Visitor()
    {
        count++;
    }

    // Function to return visitor count
    static int getCount()
    {
        return count;
    }
};

// Defining static variable outside class
int Visitor::count = 0;

int main()
{
    // Creating four objects
    Visitor v1;
    Visitor v2;
    Visitor v3;
    Visitor v4;

    // Displaying total visitors
    cout << "Total visitors = " << Visitor::getCount();

    return 0;
}