#include <iostream>
using namespace std;

class Space {
private:
    int x;
    int y;
    int z;

public:
    Space(int a, int b, int c) : x(a), y(b), z(c) {}

    void operator-() {
        x = -x;
        y = -y;
        z = -z;
    }

    void operator++() {
        ++x;
        ++y;
        ++z;
    }

    void display() {
        cout << "x = " << x << ", y = " << y << ", z = " << z << endl;
    }
};

int main() {
    Space s(10, -20, 30);
    cout << "Original values: ";
    s.display();

    -s;
    cout << "After unary minus (-s): ";
    s.display();

    ++s;
    cout << "After unary increment (++s): ";
    s.display();

    return 0;
}
