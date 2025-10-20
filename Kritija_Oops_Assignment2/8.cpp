#include <iostream>
#include <string>
using namespace std;

class Print {
public:
    void show(int x) { cout << "Integer: " << x << endl; }
    void show(string s) { cout << "String: " << s << endl; }
};

class Base {
public:
    virtual void greet() { cout << "Hello from Base" << endl; }
};

class Derived : public Base {
public:
    void greet() { cout << "Hello from Derived" << endl; }
};

int main() {
    Print p;
    p.show(10);
    p.show("Hello");

    Base* b;
    Derived d;
    b = &d;
    b->greet();
    return 0;
}
