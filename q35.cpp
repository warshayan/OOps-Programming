#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { cout << "Some sound\n"; } // Remove 'virtual' for early binding
};
class Dog : public Animal { public: void sound() { cout << "Bark\n"; } };
class Cat : public Animal { public: void sound() { cout << "Meow\n"; } };
class Cow : public Animal { public: void sound() { cout << "Moo\n"; } };

int main() {
    Dog d; Cat c; Cow cw;
    Animal* a[3] = { &d, &c, &cw };
    for (int i = 0; i < 3; i++) a[i]->sound();
}
