#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string name;
    int accNo;
    float balance;
public:
    BankAccount(string n, int a, float b) {
        name = n;
        accNo = a;
        balance = b;
    }
    void deposit(float amt) {
        if (amt > 0) balance += amt;
    }
    void withdraw(float amt) {
        if (amt <= balance) balance -= amt;
        else cout << "Insufficient balance" << endl;
    }
    void display() {
        cout << name << " " << accNo << " " << balance << endl;
    }
};

int main() {
    BankAccount b("Kerthie", 101, 5000);
    b.deposit(20000);
    b.withdraw(1000);
    b.display();
    return 0;
}
