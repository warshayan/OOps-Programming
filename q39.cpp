#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    try {
        if (b == 0) throw b;
        cout << a / b << endl;
    } catch (int) {
        cout << "Cannot divide by zero\n";
    }
    cout << "Program continues.\n";
}
