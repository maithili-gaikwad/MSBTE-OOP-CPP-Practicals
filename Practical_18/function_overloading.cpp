#include <iostream>
using namespace std;

double area(double radius) {
    return 3.14159 * radius * radius;
}

double area(double length, double breadth) {
    return length * breadth;
}

double area(int base, int height) {
    return 0.5 * base * height;
}

int main() {
    cout << "Area of Circle (r = 5): " << area(5.0) << endl;
    cout << "Area of Rectangle (4.5 x 6.0): " << area(4.5, 6.0) << endl;
    cout << "Area of Triangle (b = 8, h = 5): " << area(8, 5) << endl;
    return 0;
}
