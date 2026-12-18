#include <iostream>
using namespace std;

class Item {
private:
    int code;
    static int count;

public:
    void setCode(int c) {
        code = c;
        count++;
    }

    void display() {
        cout << "Item Code: " << code << ", Total Items Created: " << count << endl;
    }
};

int Item::count = 0;

int main() {
    Item i1, i2, i3;

    i1.setCode(101);
    i1.display();

    i2.setCode(102);
    i2.display();

    i3.setCode(103);
    i3.display();

    return 0;
}
