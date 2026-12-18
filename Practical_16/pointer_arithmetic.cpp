#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    cout << "Traversing array using pointer increment:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Element " << i << ": " << *ptr << " (Address: " << ptr << ")" << endl;
        ptr++;
    }

    ptr = arr + 4;
    cout << "\nTraversing array in reverse using pointer decrement:" << endl;
    for (int i = 4; i >= 0; i--) {
        cout << "Element " << i << ": " << *ptr << endl;
        ptr--;
    }

    int *p1 = &arr[1];
    int *p2 = &arr[4];
    cout << "\nPointer difference (p2 - p1): " << (p2 - p1) << endl;
    cout << "Value at *(arr + 2): " << *(arr + 2) << endl;

    return 0;
}
