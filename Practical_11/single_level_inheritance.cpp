#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void acceptPerson() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int rollNo;
    float percentage;

public:
    void acceptStudent() {
        acceptPerson();
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Percentage: ";
        cin >> percentage;
    }

    void displayStudent() {
        displayPerson();
        cout << "Roll No: " << rollNo << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main() {
    Student s;
    s.acceptStudent();
    cout << "\nStudent Details:" << endl;
    s.displayStudent();
    return 0;
}
