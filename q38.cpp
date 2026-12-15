#include <iostream>
using namespace std;

template <typename T1, typename T2>
class Pair {
    T1 first; T2 second;
public:
    Pair(T1 f, T2 s);
    void display();
};

template <typename T1, typename T2>
Pair<T1, T2>::Pair(T1 f, T2 s) : first(f), second(s) {}

template <typename T1, typename T2>
void Pair<T1, T2>::display() { cout << first << " : " << second << endl; }

int main() {
    Pair<string, int> student("Zain", 95);
    Pair<string, long> city("Srinagar", 190001);
    student.display();
    city.display();
}
