#include <iostream>
#include <cstring>
using namespace std;

class Student {
    char *name;
public:
    Student(const char *n) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }
    Student(const Student &obj) { // Copy constructor
        name = new char[strlen(obj.name) + 1];
        strcpy(name, obj.name);
    }
    void display() {
        cout << "Name: " << name << endl;
    }
    ~Student() {
        delete[] name;
    }
};

int main() {
    Student s1("Hamsini");
    Student s2 = s1; // Copy constructor called
    s1.display();
    s2.display();
    return 0;
}

