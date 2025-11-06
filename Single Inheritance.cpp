#include <iostream>
using namespace std;

class Base {
public:
    void showBase() {
        cout << "This is Base class" << endl;
    }
};

class Derived : public Base {
public:
    void showDerived() {
        cout << "This is Derived class" << endl;
    }
};

int main() {
    Derived obj;
    obj.showBase();
    obj.showDerived();
    return 0;
}

