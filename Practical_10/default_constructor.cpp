#include <iostream>
using namespace std;

class Demo {
private:
    int x;
    int y;

public:
    Demo() {
        x = 10;
        y = 20;
        cout << "Default constructor called." << endl;
    }

    ~Demo() {
        cout << "Destructor called." << endl;
    }

    void display() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

int main() {
    Demo d;
    d.display();
    return 0;
}
