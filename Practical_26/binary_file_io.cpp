#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class StudentRecord {
private:
    int rollNo;
    char name[50];
    float percentage;

public:
    void accept() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter Name: ";
        cin.getline(name, 50);
        cout << "Enter Percentage: ";
        cin >> percentage;
    }

    void display() const {
        cout << "Roll No: " << rollNo << " | Name: " << name << " | Percentage: " << percentage << "%" << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of records to store in binary file: ";
    cin >> n;

    ofstream outFile("students.bin", ios::binary);
    if (!outFile) {
        cout << "Error opening binary file for writing." << endl;
        return 1;
    }

    StudentRecord s;
    for (int i = 0; i < n; i++) {
        cout << "\nRecord " << (i + 1) << ":" << endl;
        s.accept();
        outFile.write(reinterpret_cast<char *>(&s), sizeof(s));
    }
    outFile.close();

    ifstream inFile("students.bin", ios::binary);
    if (!inFile) {
        cout << "Error opening binary file for reading." << endl;
        return 1;
    }

    cout << "\nRecords read from binary file:" << endl;
    while (inFile.read(reinterpret_cast<char *>(&s), sizeof(s))) {
        s.display();
    }
    inFile.close();

    return 0;
}
