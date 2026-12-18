#include <iostream>
using namespace std;

int main() {
    double pi = 3.14159;
    int truncated = (int)pi;

    int a = 7, b = 2;
    double exactDivision = static_cast<double>(a) / b;

    int asciiCode = 66;
    char character = static_cast<char>(asciiCode);

    cout << "Original double: " << pi << endl;
    cout << "Explicit cast to int: " << truncated << endl;
    cout << "Integer division (7 / 2): " << (a / b) << endl;
    cout << "Explicit static_cast division: " << exactDivision << endl;
    cout << "ASCII " << asciiCode << " cast to char: " << character << endl;

    return 0;
}
