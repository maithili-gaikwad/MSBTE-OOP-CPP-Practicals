#include <iostream>
using namespace std;

int main() {
    int intVal = 25;
    double doubleVal = intVal;
    char ch = 'A';
    int asciiVal = ch;
    double sum = intVal + 12.75;

    cout << "Integer value: " << intVal << endl;
    cout << "Implicitly converted to double: " << doubleVal << endl;
    cout << "Character: " << ch << endl;
    cout << "Implicitly converted to int (ASCII): " << asciiVal << endl;
    cout << "Mixed expression (int + double): " << sum << endl;

    return 0;
}
