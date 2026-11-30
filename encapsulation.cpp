#include <iostream>
using namespace std;
/*
class Bank{
    private:
       int balance=10000;

    public:
       void showBalance(){
          cout << "Balance: " << balance;
       }    
};

int main(){
    Bank b;
    b.showBalance();

    return 0;
}
*/


class BankAccount {
private:
    // Data hiding: balance cannot be accessed or modified directly from outside
    double balance;

public:
    // Constructor to set the initial balance safely
    BankAccount(double initialBalance) {
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
        }
    }

    // Setter method: allows safe modification of the balance
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid amount!" << endl;
        }
    }

    // Getter method: allows read-only access to the current balance
    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount myAccount(1000);

    // myAccount.balance = 50000; // Error: 'balance' is private within this context

    myAccount.deposit(500); // Depositing money safely using a public method
    cout << "Current Balance: " << myAccount.getBalance() << endl;

    return 0;
}