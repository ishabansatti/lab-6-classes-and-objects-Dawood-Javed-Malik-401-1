#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(string accNum, double initialBalance, int p) 
        : accountNumber(accNum), balance(initialBalance), pin(p) {}
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        }
    }

    bool withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            cout << "Error: Invalid PIN!" << endl;
            return false;
        }
        if (amount > balance) {
            cout << "Error: Insufficient funds!" << endl;
            return false;
        }
        
        balance -= amount;
        cout << "Withdrew: $" << amount << endl;
        return true;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount myAccount("123456789", 1000.0, 1234);
    cout << "Initial Balance: $" << myAccount.getBalance() << endl;
    
    myAccount.deposit(5000.0);
    myAccount.withdraw(2060.0, 1234);
    myAccount.withdraw(1007.0, 0000);
    myAccount.withdraw(5000.0, 1234);

    cout << "Final Balance: $" << myAccount.getBalance() << endl;

    return 0;
}