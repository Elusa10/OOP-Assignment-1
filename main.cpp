
// Write a C++ program that demonstrates the conceptof OOP by creating a simple Bank Management System as follows:
// (i) Define a base class named AccountHolder with the following: (4 Marks)
// •A protected data member name (string) to represent the account holder's name.
// •A public member function setName(string n) to set the name.
// •A public member function getName() to return the name.
// (II) Define a derived class BankAccount that inherits from the AccountHolder class and includes the following: (5 Marks)
// •A private data member accountNumber (int).
// •A private data member balance (double).
// •A constructor that initializes name, accountNumber, and balance by calling the base class constructor.
// •A public member function getAccountNumber) to return the account number.
// •A public member function getBalance) to return the account balance.
// Activate Windows
// (iii) Define another derived class SavingsAccount that inherits from the BankAccount. class and includes: (5 Marks)
// •A private data member interestRate (double).
// •A constructor that initializes name, accountNumber, balance, and interestRate by calling the appropriate constructors.
// •A public member function getinterestRate() that returns the interest rate for the savings account.


#include <iostream>
#include <iomanip> 
using namespace std;

class AccountHolder {
protected:
    string Name;
public:
    void setName(string n) {
        Name = n;
    }

    string getName() {
        return Name;
    }
};

class BankAccount : public AccountHolder {
private:
    int AccountNumber;
    double Balance;
public:
    BankAccount(int accum, double bal, string name) {
        setName(name);
        AccountNumber = accum;
        Balance = bal;
    }

    void setAccountNumber(int accum) {
        AccountNumber = accum;
    }

    int getAccountNumber() {
        return AccountNumber;
    }

    void setBalance(double bal) {
        Balance = bal;
    }

    double getBalance() {
        return Balance;
    }
};

class SavingsAccount : public BankAccount {
private:
    double InterestRate;
public:
    SavingsAccount(double intrate, string name, int accum, double bal)
        : BankAccount(accum, bal, name) {
        InterestRate = intrate;
    }

    void setInterestRate(double intrate) {
        InterestRate = intrate;
    }

    double getInterestRate() {
        return InterestRate;
    }
};

int main() {
    BankAccount account1(91827364, 100000000000.50, "Leslie");
    cout << fixed << setprecision(2);
    cout << "Bank Account Holder: " << account1.getName() << endl;
    cout << "Account Number: " << account1.getAccountNumber() << endl;
    cout << "Balance: Kshs " << account1.getBalance() << endl;

    
    SavingsAccount savings1(0.05, "Leslie", 91827364, 50000000.75);
    cout << "\nSavings Account Holder: " << savings1.getName() << endl;
    cout << "Account Number: " << savings1.getAccountNumber() << endl;
    cout << "Balance: Kshs " << savings1.getBalance() << endl;
    cout << "Interest Rate: " << savings1.getInterestRate() * 100 << "%" << endl;

    
    savings1.setBalance(50000000.75);
    savings1.setInterestRate(0.06);

    cout << "\nAfter updating Savings Account:" << endl;
    cout << "Balance: Kshs " << savings1.getBalance() << endl;
    cout << "Interest Rate: " << savings1.getInterestRate() * 100 << "%" << endl;

    return 0;
}