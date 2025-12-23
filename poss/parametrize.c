#include <iostream>
using namespace std;

class BankAccount {
public:
    string name;
    int balance;

    // Parameterized Constructor
    BankAccount(string n, int b) {
        name = n;
        balance = b;
    }

    void display() {
        cout << "Name: " << name << ", Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc1("Akansha", 5000);
    acc1.display();
    return 0;
}
