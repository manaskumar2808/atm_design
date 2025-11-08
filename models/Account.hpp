#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include <string>
using namespace std;

class Account {
    string accountNo;
    double balance;
    string firstName;
    string lastName;

public:
    Account(string accountNo, double balance, string firstName, string lastName);
    void deposit(double amount);
    bool withdraw(double amount);
    void inquire();
    string getAccountNo();
    double getBalance();
    string getFirstName();
    string getLastName();
};

#endif