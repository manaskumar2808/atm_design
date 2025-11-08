#include <iostream>
#include "Bank.hpp"
#include "Account.hpp"
#include "Card.hpp"
using namespace std;

Bank::Bank() {}

Account* Bank::createAccount(string accountNo, double initialBalance, string firstName, string lastName) {
    Account* account = new Account(accountNo, initialBalance, firstName, lastName);
    accounts.push_back(account);
    cout << "New account created for " << firstName + " " + lastName << " with account no.: " << accountNo << endl;
    return account;
}

Card* Bank::issueCard(string accountNo) {
    Account* account = getAccount(accountNo);
    if(!account) {
        cout << "Error: account " << accountNo << " not found!" << endl;
        return nullptr;
    }

    Card* card = new Card("4192 1582 1389 2391", account);
    cardMap[card->getCardNo()] = account;
    cout << "Card issued for " << account->getFirstName() + " " + account->getLastName() << " card number: " << card->getCardNo() << endl;
    return card;
}

Account* Bank::getAccount(string accountNo) {
    for(Account* account : accounts) {
        if(account->getAccountNo() == accountNo)
            return account;
    }
    return nullptr;
}