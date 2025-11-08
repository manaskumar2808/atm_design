#include "Card.hpp"
#include "Account.hpp"

Card::Card(string cardNo, Account* account) {
    this->cardNo = cardNo;
    this->pin = "";
    this->account = account;
}

void Card::setPin(string pin) {
    this->pin = pin;
}

string Card::getCardNo() { return cardNo; }

string Card::getPin() { return pin; }

Account* Card::getAccount() { return account; }