#include <iostream>
using namespace std;

class Length
{
public:
    int metres;

    // Constructor
    Length(int m)
    {
        metres = m;
    }

    // Function returning an object
    Length add(Length other)
    {
        // Creating a new object with the sum
        Length result(metres + other.metres);

        return result;
    }

    // Function to display length
    void show()
    {
        cout << metres << " metres" << endl;
    }
};

int main()
{
    // Creating two objects
    Length l1(120);
    Length l2(80);

    // Calling function and storing returned object
    Length l3 = l1.add(l2);

    // Displaying result
    l3.show();

    return 0;
}