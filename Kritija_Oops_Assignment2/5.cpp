#include <iostream>
using namespace std;

class PersonMI {
public:
    void displayPerson() { cout << "I am a person" << endl; }
};

class Athlete {
public:
    void displayAthlete() { cout << "I am an athlete" << endl; }
};

class SportsPerson : public PersonMI, public Athlete {
public:
    void show() {
        PersonMI::displayPerson();
        Athlete::displayAthlete();
    }
};

int main() {
    SportsPerson sp;
    sp.show();
    return 0;
}
