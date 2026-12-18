#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter a line of text to write sequentially: ";
    getline(cin, text);

    ofstream outFile("sequential.txt");
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }

    for (size_t i = 0; i < text.length(); i++) {
        outFile.put(text[i]);
    }
    outFile.close();

    ifstream inFile("sequential.txt");
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    cout << "\nContent read sequentially using get(): ";
    char ch;
    while (inFile.get(ch)) {
        cout << ch;
    }
    cout << endl;

    inFile.close();
    return 0;
}
