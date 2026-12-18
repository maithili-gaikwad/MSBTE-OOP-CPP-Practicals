#include <iostream>
using namespace std;

inline int square(int x) {
    return x * x;
}

inline int cube(int x) {
    return x * x * x;
}

inline double maximum(double a, double b) {
    return (a > b) ? a : b;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Square: " << square(num) << endl;
    cout << "Cube: " << cube(num) << endl;

    double x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Maximum: " << maximum(x, y) << endl;

    return 0;
}
