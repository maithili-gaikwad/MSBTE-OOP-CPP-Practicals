#include <iostream>
using namespace std;

class Number {
private:
    int x;
    int y;

public:
    Number(int a, int b) : x(a), y(b) {}

    void display() {
        cout << "x = " << x << ", y = " << y << endl;
    }

    friend void operator-(Number &n);
};

void operator-(Number &n) {
    n.x = -n.x;
    n.y = -n.y;
}

int main() {
    Number n(15, -25);
    cout << "Before unary minus: ";
    n.display();

    -n;
    cout << "After unary minus: ";
    n.display();

    return 0;
}
