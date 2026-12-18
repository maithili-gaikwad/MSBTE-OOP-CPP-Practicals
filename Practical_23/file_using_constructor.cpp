#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    int rollNo;

    cout << "Enter Student Name: ";
    getline(cin, name);
    cout << "Enter Roll No: ";
    cin >> rollNo;

    ofstream outFile("student_constructor.txt");
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }
    outFile << name << endl;
    outFile << rollNo << endl;
    outFile.close();

    ifstream inFile("student_constructor.txt");
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    string readName;
    int readRoll;
    getline(inFile, readName);
    inFile >> readRoll;
    inFile.close();

    cout << "\nData read from file:" << endl;
    cout << "Name: " << readName << endl;
    cout << "Roll No: " << readRoll << endl;

    return 0;
}
