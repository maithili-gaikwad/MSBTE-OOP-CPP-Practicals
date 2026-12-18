#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Display from Base class." << endl;
    }

    virtual ~Base() {}
};

class Derived1 : public Base {
public:
    void show() override {
        cout << "Display from Derived1 class." << endl;
    }
};

class Derived2 : public Base {
public:
    void show() override {
        cout << "Display from Derived2 class." << endl;
    }
};

int main() {
    Base *ptr;
    Base b;
    Derived1 d1;
    Derived2 d2;

    ptr = &b;
    ptr->show();

    ptr = &d1;
    ptr->show();

    ptr = &d2;
    ptr->show();

    return 0;
}
