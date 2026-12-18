#include <iostream>
using namespace std;

class Academic {
protected:
    float theoryMarks;

public:
    void acceptAcademic() {
        cout << "Enter Theory Marks: ";
        cin >> theoryMarks;
    }
};

class Sports {
protected:
    float sportsMarks;

public:
    void acceptSports() {
        cout << "Enter Sports Marks: ";
        cin >> sportsMarks;
    }
};

class Result : public Academic, public Sports {
public:
    void displayTotal() {
        cout << "Theory Marks: " << theoryMarks << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Score: " << (theoryMarks + sportsMarks) << endl;
    }
};

int main() {
    Result r;
    r.acceptAcademic();
    r.acceptSports();
    cout << "\nCombined Result:" << endl;
    r.displayTotal();
    return 0;
}
