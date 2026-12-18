#include <iostream>
using namespace std;

class Number {
private:
    int a;
    int b;

public:
    Number() {
        a = 0;
        b = 0;
    }

    Number(int x) {
        a = x;
        b = x;
    }

    Number(int x, int y) {
        a = x;
        b = y;
    }

    Number(const Number &n) {
        a = n.a;
        b = n.b;
    }

    ~Number() {
        cout << "Destructor called for (" << a << ", " << b << ")." << endl;
    }

    void display() {
        cout << "a = " << a << ", b = " << b << endl;
    }
};

int main() {
    Number n1;
    Number n2(15);
    Number n3(10, 25);
    Number n4(n3);

    cout << "Default constructor object: ";
    n1.display();
    cout << "Single parameter constructor object: ";
    n2.display();
    cout << "Two parameter constructor object: ";
    n3.display();
    cout << "Copy constructor object: ";
    n4.display();

    return 0;
}
