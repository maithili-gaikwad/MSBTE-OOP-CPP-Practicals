#include <iostream>
using namespace std;

class Alpha {
protected:
    int a;

public:
    Alpha(int x) : a(x) {
        cout << "Alpha constructor initialized: a = " << a << endl;
    }
};

class Beta {
protected:
    float b;

public:
    Beta(float y) : b(y) {
        cout << "Beta constructor initialized: b = " << b << endl;
    }
};

class Gamma : public Alpha, public Beta {
private:
    int m;
    int n;

public:
    Gamma(int x, float y, int p, int q) : Alpha(x), Beta(y), m(p), n(q) {
        cout << "Gamma constructor initialized: m = " << m << ", n = " << n << endl;
    }

    void display() {
        cout << "a = " << a << ", b = " << b << ", m = " << m << ", n = " << n << endl;
    }
};

int main() {
    Gamma g(10, 25.5f, 30, 40);
    g.display();
    return 0;
}
