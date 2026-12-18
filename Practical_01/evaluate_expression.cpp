#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter values for a, b, and c: ";
    cin >> a >> b >> c;

    double result1 = a + b * c;
    double result2 = (a + b) * c;
    double result3 = (a * a) + (2 * a * b) + (b * b);

    cout << "a + b * c = " << result1 << endl;
    cout << "(a + b) * c = " << result2 << endl;
    cout << "a^2 + 2ab + b^2 = " << result3 << endl;

    if (c != 0) {
        double result4 = (a + b) / c;
        cout << "(a + b) / c = " << result4 << endl;
    } else {
        cout << "Division by zero is not possible." << endl;
    }

    return 0;
}
