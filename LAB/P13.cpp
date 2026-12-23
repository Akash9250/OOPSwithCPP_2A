#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    operator int() {
        return x;
    }

    void display() {
        cout << "Value: " << x << endl;
    }
};

int main() {
    int a = 10;

    Number n = a;

    cout << "Basic to Class Conversion:" << endl;
    n.display();

    int b = n;

    cout << "Class to Basic Conversion: " << b << endl;

    return 0;
}
