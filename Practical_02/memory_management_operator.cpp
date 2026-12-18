#include <iostream>
using namespace std;

int main() {
    int *ptr = new int;
    cout << "Enter an integer value: ";
    cin >> *ptr;
    cout << "Dynamically allocated integer value: " << *ptr << endl;
    delete ptr;

    int n;
    cout << "Enter array size: ";
    cin >> n;

    int *arr = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
