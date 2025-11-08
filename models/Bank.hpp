#ifndef BANK_HPP
#define BANK_HPP

#include <map>
#include <vector>
#include <string>
using namespace std;

class Account;
class Card;

class Bank {
    vector<Account*> accounts;
    map<string,Account*> cardMap;

public:
    Bank();
    Account* createAccount(string accountNo, double initialBalance, string firstName, string lastName);
    Card* issueCard(string accountNo);
    Account* getAccount(string accountNo);
};

#endif