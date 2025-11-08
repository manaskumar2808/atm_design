#include <iostream>
#include "Account.hpp"
using namespace std;

Account::Account(string accountNo, double balance, string firstName, string lastName) {
    this->accountNo = accountNo;
    this->balance = balance;
    this->firstName = firstName;
    this->lastName = lastName;
}

void Account::deposit(double amount) {
    this->balance += amount;
}

bool Account::withdraw(double amount) {
    if(balance < amount) {
        cout << "Error: " << accountNo << " has insufficient balance!" << endl;
        return false;
    }
    this->balance -= amount;
    return true;
}

void Account::inquire() {
    cout << accountNo << " balance: " << balance << endl;
}

string Account::getAccountNo() { return accountNo; }

double Account::getBalance() { return balance; }

string Account::getFirstName() { return firstName; }

string Account::getLastName() { return lastName; }