#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int code;
    string name;
    double price;

public:
    void setData(int c, string n, double p) {
        code = c;
        name = n;
        price = p;
    }

    void display() {
        cout << "Code: " << code << endl;
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Product p;
    Product *ptr = &p;

    ptr->setData(501, "Keyboard", 750.50);
    cout << "Accessing object via pointer:" << endl;
    ptr->display();

    return 0;
}
