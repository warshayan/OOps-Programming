#include <iostream>
using namespace std;

class Marks
{
public:
    int value;

    // Member function accepting two objects
    void add(Marks a, Marks b)
    {
        // Adding values of both objects
        value = a.value + b.value;
    }
};

int main()
{
    // Creating three objects
    Marks m1, m2, total;

    // Assigning marks
    m1.value = 40;
    m2.value = 35;

    // Passing two objects to add()
    total.add(m1, m2);

    // Displaying total marks
    cout << "Total marks = " << total.value;

    return 0;
}