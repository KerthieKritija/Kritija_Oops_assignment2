#include <iostream>
using namespace std;

class AbsShape {
public:
    virtual float area() = 0;
};

class Circle : public AbsShape {
    float r;
public:
    Circle(float x) { r = x; }
    float area() { return 3.14 * r * r; }
};

class Square : public AbsShape {
    float s;
public:
    Square(float x) { s = x; }
    float area() { return s * s; }
};

int main() {
    Circle c(3);
    Square s(4);
    cout << "Circle area: " << c.area() << endl;
    cout << "Square area: " << s.area() << endl;
    return 0;
}
