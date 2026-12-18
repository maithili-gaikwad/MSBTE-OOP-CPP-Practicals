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

class Test : virtual public Student {
protected:
    float marks1;
    float marks2;

public:
    void acceptMarks() {
        cout << "Enter marks of two subjects: ";
        cin >> marks1 >> marks2;
    }

    void displayMarks() {
        cout << "Marks 1: " << marks1 << ", Marks 2: " << marks2 << endl;
    }
};

class Sports : virtual public Student {
protected:
    float score;

public:
    void acceptScore() {
        cout << "Enter sports score: ";
        cin >> score;
    }

    void displayScore() {
        cout << "Sports Score: " << score << endl;
    }
};

class Result : public Test, public Sports {
public:
    void displayResult() {
        float total = marks1 + marks2 + score;
        displayStudent();
        displayMarks();
        displayScore();
        cout << "Total: " << total << endl;
    }
};

int main() {
    Result r;
    r.acceptStudent();
    r.acceptMarks();
    r.acceptScore();
    cout << "\nFinal Result:" << endl;
    r.displayResult();
    return 0;
}
