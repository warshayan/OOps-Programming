#include <iostream>
using namespace std;

class Square
{
public:
    int side;

    // Constructor
    Square(int s)
    {
        side = s;
    }

    // Const member function
    int area() const
    {
        // Calculating area of square
        return side * side;
    }
};

int main()
{
    // Creating a constant object
    const Square sq(6);

    // Calling const member function
    cout << "Area = " << sq.area();

    return 0;
}