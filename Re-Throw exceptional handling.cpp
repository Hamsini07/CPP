#include <iostream>
using namespace std;

void divide(int a, int b) {
    try {
        if (b == 0)
            throw "Division by zero!";
        cout << "Result = " << a / b << endl;
    }
    catch (const char* msg) {
        cout << "Inner Catch: " << msg << endl;
        throw; // Re-throw exception
    }
}

int main() {
    try {
        divide(10, 0);
    }
    catch (const char* msg) {
        cout << "Outer Catch: " << msg << endl;
    }
    return 0;
}

