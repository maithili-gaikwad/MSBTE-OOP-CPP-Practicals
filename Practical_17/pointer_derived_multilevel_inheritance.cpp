#include <iostream>
using namespace std;

class GrandBase {
public:
    int a;

    void show() {
        cout << "GrandBase a = " << a << endl;
    }
};

class Intermediate : public GrandBase {
public:
    int b;

    void show() {
        cout << "Intermediate a = " << a << ", b = " << b << endl;
    }
};

class Derived : public Intermediate {
public:
    int c;

    void show() {
        cout << "Derived a = " << a << ", b = " << b << ", c = " << c << endl;
    }
};

int main() {
    Derived obj;

    GrandBase *gPtr = &obj;
    gPtr->a = 10;
    gPtr->show();

    Intermediate *iPtr = &obj;
    iPtr->a = 20;
    iPtr->b = 30;
    iPtr->show();

    Derived *dPtr = &obj;
    dPtr->a = 40;
    dPtr->b = 50;
    dPtr->c = 60;
    dPtr->show();

    return 0;
}
