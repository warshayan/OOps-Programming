#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    int price;

    // Parameterized constructor
    Book(string t, int p)
    {
        title = t;
        price = p;
    }

    // Function to display book details
    void show()
    {
        cout << title << " - Rs " << price << endl;
    }
};

int main()
{
    // Creating first object
    Book b1("C++ Basics", 450);

    // Copying b1 into b2 using copy constructor
    Book b2 = b1;

    // Displaying both objects
    b1.show();
    b2.show();

    return 0;
}