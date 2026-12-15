#include <iostream>
using namespace std;

class Person {
    string name; int age;
public:
    void getdata() { cin >> name >> age; }
    void putdata() { cout << name << " " << age << " "; }
};

class Student : public Person {
    int roll, m1, m2, m3;
public:
    void getdata() { Person::getdata(); cin >> roll >> m1 >> m2 >> m3; }
    void putdata() { Person::putdata(); cout << roll << " " << m1 + m2 + m3 << endl; }
};

class Teacher : public Person {
    string sub, dept;
public:
    void getdata() { Person::getdata(); cin >> sub >> dept; }
    void putdata() { Person::putdata(); cout << sub << " " << dept << endl; }
};

int main() {
    Student s; Teacher t;
    s.getdata(); t.getdata();
    s.putdata(); t.putdata();
}
