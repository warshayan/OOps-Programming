#include <iostream>
using namespace std;

class Academics {
protected:
    int m1 = 80, m2 = 85, m3 = 90;
public:
    int acadTotal() { return m1 + m2 + m3; }
};

class Sports {
protected:
    int score = 45;
public:
    int sportsScore() { return score; }
};

class Result : public Academics, public Sports {
public:
    void display() {
        cout << "Academic: " << acadTotal() << "\nSports: " << sportsScore()
             << "\nGrand Total: " << acadTotal() + sportsScore() << endl;
    }
};

int main() { Result r; r.display(); }
