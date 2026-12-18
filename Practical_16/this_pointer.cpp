#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }

    Person &greaterAge(Person &other) {
        if (other.age > this->age) {
            return other;
        }
        return *this;
    }

    void display() {
        cout << "Name: " << this->name << ", Age: " << this->age << endl;
    }
};

int main() {
    Person p1("Aarav", 20);
    Person p2("Riya", 23);

    Person elder = p1.greaterAge(p2);
    cout << "Elder person: ";
    elder.display();

    return 0;
}
