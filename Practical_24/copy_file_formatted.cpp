#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    ofstream createSource("source.txt");
    if (!createSource) {
        cout << "Error creating source file." << endl;
        return 1;
    }

    int count;
    cout << "Enter number of student records: ";
    cin >> count;

    for (int i = 0; i < count; i++) {
        int roll;
        string name;
        double marks;
        cout << "Enter Roll No, First Name, Marks: ";
        cin >> roll >> name >> marks;
        createSource << roll << " " << name << " " << marks << endl;
    }
    createSource.close();

    ifstream inFile("source.txt");
    ofstream outFile("destination.txt");
    if (!inFile || !outFile) {
        cout << "Error opening files for copying." << endl;
        return 1;
    }

    outFile << left << setw(10) << "RollNo" << setw(15) << "Name" << right << setw(10) << "Marks" << endl;
    outFile << setfill('-') << setw(35) << "" << setfill(' ') << endl;

    int roll;
    string name;
    double marks;
    while (inFile >> roll >> name >> marks) {
        outFile << left << setw(10) << roll << setw(15) << name << right << setw(10) << fixed << setprecision(2) << marks << endl;
    }

    inFile.close();
    outFile.close();

    ifstream verifyFile("destination.txt");
    cout << "\nFormatted content copied to destination.txt:" << endl;
    string line;
    while (getline(verifyFile, line)) {
        cout << line << endl;
    }
    verifyFile.close();

    return 0;
}
