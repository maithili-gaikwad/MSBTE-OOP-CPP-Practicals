#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double width;
    double height;

public:
    void setDimensions(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }

    friend double calculateVolume(Box b);
};

double calculateVolume(Box b) {
    return b.length * b.width * b.height;
}

int main() {
    Box box1;
    double l, w, h;

    cout << "Enter length, width, and height: ";
    cin >> l >> w >> h;

    box1.setDimensions(l, w, h);
    cout << "Volume of Box: " << calculateVolume(box1) << endl;
    return 0;
}
