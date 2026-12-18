#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int rollNo = 101;
    double percentage = 87.45678;

    cout << left << setw(15) << "Field" << right << setw(15) << "Value" << endl;
    cout << setfill('-') << setw(30) << "" << setfill(' ') << endl;
    cout << left << setw(15) << "Roll No" << right << setw(15) << rollNo << endl;
    cout << left << setw(15) << "Percentage" << right << setw(15) << fixed << setprecision(2) << percentage << endl;
    cout << left << setw(15) << "Hex Roll No" << right << setw(15) << hex << uppercase << rollNo << dec << endl;

    return 0;
}
