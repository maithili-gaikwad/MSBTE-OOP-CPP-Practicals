#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double breadth;

public:
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
        cout << "Parameterized constructor called." << endl;
    }

    ~Rectangle() {
        cout << "Destructor called." << endl;
    }

    void displayArea() {
        cout << "Length: " << length << ", Breadth: " << breadth << ", Area: " << (length * breadth) << endl;
    }
};

int main() {
    double l, b;
    cout << "Enter length and breadth: ";
    cin >> l >> b;

    Rectangle r(l, b);
    r.displayArea();
    return 0;
}
