#include <iostream>
using namespace std;

class Counter {
private:
    int id;
    static int totalObjects;

public:
    void create(int objId) {
        id = objId;
        totalObjects++;
    }

    void showId() {
        cout << "Object ID: " << id << endl;
    }

    static void showCount() {
        cout << "Total Objects: " << totalObjects << endl;
    }
};

int Counter::totalObjects = 0;

int main() {
    Counter c1, c2;

    c1.create(1);
    c2.create(2);

    c1.showId();
    c2.showId();
    Counter::showCount();

    return 0;
}
