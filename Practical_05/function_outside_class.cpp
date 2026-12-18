#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookId;
    string title;
    float price;

public:
    void accept();
    void display();
};

void Book::accept() {
    cout << "Enter Book ID: ";
    cin >> bookId;
    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Price: ";
    cin >> price;
}

void Book::display() {
    cout << "Book ID: " << bookId << endl;
    cout << "Title: " << title << endl;
    cout << "Price: " << price << endl;
}

int main() {
    Book b1;
    b1.accept();
    cout << "\nBook Details:" << endl;
    b1.display();
    return 0;
}
