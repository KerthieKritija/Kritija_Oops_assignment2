#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    void inputPerson() {
        cout << "Enter name and age: ";
        cin >> name >> age;
    }
};

class Employee : public Person {
public:
    int empId;
    void inputEmployee() {
        cout << "Enter employee ID: ";
        cin >> empId;
    }
};

class Manager : public Employee {
public:
    string dept;
    void inputManager() {
        cout << "Enter department: ";
        cin >> dept;
    }
    void display() {
        cout << name << " " << age << " " << empId << " " << dept << endl;
    }
};

int main() {
    Manager m;
    m.inputPerson();
    m.inputEmployee();
    m.inputManager();
    m.display();
    return 0;
}
