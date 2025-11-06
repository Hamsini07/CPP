#include <iostream>
using namespace std;

class Sample {
    int a, b;
public:
    void getData(int x, int y) {
        a = x; b = y;
    }
    friend int sum(Sample s); // friend function declaration
};

int sum(Sample s) {
    return s.a + s.b; // Accessing private members
}

int main() {
    Sample s1;
    s1.getData(5, 10);
    cout << "Sum = " << sum(s1);
    return 0;
}

