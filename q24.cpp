#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;
};

// Function accepting an object as argument
void display(Student s)
{
    cout << "Name: " << s.name << endl;
    cout << "Marks: " << s.marks << endl;
}

int main()
{
    // Creating student object
    Student s1;

    // Assigning values
    s1.name = "Sana";
    s1.marks = 91;

    // Passing object to function
    display(s1);

    return 0;
}