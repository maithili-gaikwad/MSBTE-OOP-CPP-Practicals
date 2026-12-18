#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int rollNo;
    string name;

public:
    void acceptStudent() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
    }

    void displayStudent() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

class Test : public Student {
protected:
    float sub1;
    float sub2;

public:
    void acceptMarks() {
        cout << "Enter Marks for Subject 1 and Subject 2: ";
        cin >> sub1 >> sub2;
    }

    void displayMarks() {
        cout << "Subject 1: " << sub1 << endl;
        cout << "Subject 2: " << sub2 << endl;
    }
};

class Result : public Test {
private:
    float total;

public:
    void displayResult() {
        total = sub1 + sub2;
        displayStudent();
        displayMarks();
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    Result r;
    r.acceptStudent();
    r.acceptMarks();
    cout << "\nStudent Result:" << endl;
    r.displayResult();
    return 0;
}
