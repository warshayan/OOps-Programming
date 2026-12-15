#include <iostream>
using namespace std;

template <typename T> T maxOf(T a, T b) { return (a > b) ? a : b; }
template <typename T> void swapValues(T& a, T& b) { T t = a; a = b; b = t; }

int main() {
    int a = 3, b = 7; swapValues(a, b); cout << maxOf(a, b) << endl;
    double x = 2.5, y = 4.1; swapValues(x, y); cout << maxOf(x, y) << endl;
    char c1 = 'a', c2 = 'z'; swapValues(c1, c2); cout << maxOf(c1, c2) << endl;
    string s1 = "Hi", s2 = "Bye"; swapValues(s1, s2); cout << maxOf(s1, s2) << endl;

    // maxOf(3, 4.5); // Error: conflicting types 'int' and 'double'
    cout << maxOf<double>(3, 4.5) << endl; // Explicit type fix
}
