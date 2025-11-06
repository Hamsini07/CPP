#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0; // Pure virtual function
};

class Square : public Shape {
    int side;
public:
    Square(int s) { side = s; }
    void area() {
        cout << "Area of Square = " << side * side << endl;
    }
};

class Triangle : public Shape {
    int base, height;
public:
    Triangle(int b, int h) { base = b; height = h; }
    void area() {
        cout << "Area of Triangle = " << 0.5 * base * height << endl;
    }
};

int main() {
    Square s(4);
    Triangle t(3, 6);
    s.area();
    t.area();
    return 0;
}

