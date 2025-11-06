#include <iostream>
using namespace std;

class A {
public:
    int x;
};

class B : virtual public A {
};

class C : virtual public A {
};

class D : public B, public C {
public:
    void setValue(int n) {
        x = n;
    }
    void display() {
        cout << "Value of x = " << x << endl;
    }
};

int main() {
    D obj;
    obj.setValue(50);
    obj.display();
    return 0;
}

