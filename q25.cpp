#include <iostream>
using namespace std;

class Counter
{
public:
    int value;

    // Constructor initializes value to zero
    Counter()
    {
        value = 0;
    }
};

// Passing object by reference
void increase(Counter &c)
{
    // Increasing counter value by 1
    c.value++;
}

int main()
{
    // Creating object
    Counter c1;

    // Calling function three times
    increase(c1);
    increase(c1);
    increase(c1);

    // Displaying final value
    cout << "Value = " << c1.value;

    return 0;
}