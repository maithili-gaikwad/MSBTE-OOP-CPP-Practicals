#include <iostream>
using namespace std;

class ClassB;

class ClassA {
private:
    int numA;

public:
    void setData(int a) {
        numA = a;
    }

    friend int addValues(ClassA a, ClassB b);
};

class ClassB {
private:
    int numB;

public:
    void setData(int b) {
        numB = b;
    }

    friend int addValues(ClassA a, ClassB b);
};

int addValues(ClassA a, ClassB b) {
    return a.numA + b.numB;
}

int main() {
    ClassA objA;
    ClassB objB;
    int x, y;

    cout << "Enter value for ClassA: ";
    cin >> x;
    cout << "Enter value for ClassB: ";
    cin >> y;

    objA.setData(x);
    objB.setData(y);

    cout << "Sum of private members: " << addValues(objA, objB) << endl;
    return 0;
}
