#ifndef CARD_HPP
#define CARD_HPP

#include <string>
using namespace std;

class Account;

class Card {
    string cardNo;
    string pin;
    Account* account;

public:
    Card(string cardNo, Account* account);
    void setPin(string pin);
    string getCardNo();
    string getPin();
    Account* getAccount();
};

#endif