#include <iostream>
using namespace std;

class Sports;

class Student {
    int marks;
public:
    Student(int m) { marks = m; }
    friend int total(Student s, Sports sp);
};

class Sports {
    int score;
public:
    Sports(int s) { score = s; }
    friend int total(Student s, Sports sp);
};

int total(Student s, Sports sp) {
    return s.marks + sp.score;
}

int main() {
    Student st(80);
    Sports sp(20);
    cout << "Total: " << total(st, sp) << endl;
    return 0;
}
