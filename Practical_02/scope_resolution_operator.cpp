#include <iostream>
using namespace std;

int value = 100;

class Sample {
public:
    void display();
};

void Sample::display() {
    cout << "Function defined outside class using scope resolution operator." << endl;
}

int main() {
    int value = 50;

    cout << "Local value: " << value << endl;
    cout << "Global value: " << ::value << endl;

    ::value = 200;
    cout << "Updated global value: " << ::value << endl;

    Sample s;
    s.display();

    return 0;
}
