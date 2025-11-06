#include <iostream>
using namespace std;

class Number {
    int n;
public:
    void getData(int x) { n = x; }
    void display() { cout << "Number = " << n << endl; }
    Number add(Number obj) {
        Number temp;
        temp.n = n + obj.n;
        return temp;
    }
};

int main() {
    Number n1, n2, n3;
    n1.getData(10);
    n2.getData(20);
    n3 = n1.add(n2);
    n3.display();
    return 0;
}

