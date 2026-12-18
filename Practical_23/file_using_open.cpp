#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string course;
    int code;

    cout << "Enter Course Title: ";
    getline(cin, course);
    cout << "Enter Course Code: ";
    cin >> code;

    ofstream outFile;
    outFile.open("course_open.txt", ios::out);
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }
    outFile << course << endl;
    outFile << code << endl;
    outFile.close();

    ifstream inFile;
    inFile.open("course_open.txt", ios::in);
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    string readCourse;
    int readCode;
    getline(inFile, readCourse);
    inFile >> readCode;
    inFile.close();

    cout << "\nData read from file:" << endl;
    cout << "Course Title: " << readCourse << endl;
    cout << "Course Code: " << readCode << endl;

    return 0;
}
