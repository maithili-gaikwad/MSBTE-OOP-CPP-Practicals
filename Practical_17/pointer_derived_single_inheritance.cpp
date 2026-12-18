#include <iostream>
using namespace std;

class Base {
public:
    int baseVar;

    void display() {
        cout << "Base class baseVar = " << baseVar << endl;
    }
};

class Derived : public Base {
public:
    int derivedVar;

    void display() {
        cout << "Derived class baseVar = " << baseVar << ", derivedVar = " << derivedVar << endl;
    }
};

int main() {
    Base *basePtr;
    Derived derivedObj;

    basePtr = &derivedObj;
    basePtr->baseVar = 100;
    basePtr->display();

    Derived *derivedPtr = &derivedObj;
    derivedPtr->baseVar = 150;
    derivedPtr->derivedVar = 250;
    derivedPtr->display();

    return 0;
}
