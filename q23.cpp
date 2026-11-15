#include <iostream>
using namespace std;

class Lamp
{
public:

    // Constructor: Executes automatically when object is created
    Lamp()
    {
        cout << "Lamp ON" << endl;
    }

    // Destructor: Executes automatically when object is destroyed
    ~Lamp()
    {
        cout << "Lamp OFF" << endl;
    }
};

int main()
{
    // Creating an object of Lamp class
    Lamp l;

    // Printing a message
    cout << "Reading a book" << endl;

    return 0;
}