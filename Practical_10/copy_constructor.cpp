#include <iostream>
using namespace std;

class Point {
private:
    int x;
    int y;

public:
    Point(int a, int b) {
        x = a;
        y = b;
    }

    Point(const Point &p) {
        x = p.x;
        y = p.y;
        cout << "Copy constructor called." << endl;
    }

    ~Point() {
        cout << "Destructor called for (" << x << ", " << y << ")." << endl;
    }

    void display() {
        cout << "Point: (" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Point p1(5, 10);
    Point p2(p1);

    p1.display();
    p2.display();
    return 0;
}
