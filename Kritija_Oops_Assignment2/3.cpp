#include <iostream>
using namespace std;

class Shape {
public:
    void message() {
        cout << "I am a shape" << endl;
    }
};

class Rectangle : public Shape {
    int length, breadth;
public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }
    int area() { return length * breadth; }
    int perimeter() { return 2 * (length + breadth); }
};

int main() {
    Rectangle r(8, 9);
    r.message();
    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;
    return 0;
}
