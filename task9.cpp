#include <iostream>
using namespace std;

class BankAccount
{
    string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(string accNo, double bal, int p)
    {
        accountNumber = accNo;
        balance = bal;
        pin = p;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }
    void withdraw(double amount, int enteredPin)
    {
        if (enteredPin != pin)
        {
            cout << "Incorrect pin" << endl;
            return;
        }

        if (amount > balance)
        {
            cout << "Insufficient balance" << endl;
            return;
        }

        balance -= amount;
        cout << "Withdrawn: " << amount << endl;
    }
    double getBalance() const
    {
        return balance;
    }
};

int main()
{
    BankAccount acc("12345", 1000, 6778);

    acc.deposit(499);
    acc.withdraw(633, 6778);
    acc.withdraw(200, 6784);
    acc.withdraw(1000, 6778);

    cout << "Current Balance: " << acc.getBalance() << endl;

    return 0;
}