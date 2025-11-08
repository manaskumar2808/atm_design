#include <iostream>
#include "AtmMachine.hpp"
#include "../interfaces/AtmState.hpp"
#include "../states/IdleState.hpp"
#include "../states/CardInsertedState.hpp"
#include "../states/OptionSelectedState.hpp"
#include "../states/CashDepositedState.hpp"
#include "../states/CashWithdrawnState.hpp"
#include "../states/InquiryState.hpp"
#include "../states/SoldOutState.hpp"
#include "Account.hpp"
#include "Bank.hpp"
#include "Card.hpp"
using namespace std;

AtmMachine::AtmMachine(Bank* bank) {
    this->bank = bank;

    idleState = new IdleState();
    cardInsertedState = new CardInsertedState();
    optionSelectedState = new OptionSelectedState();
    cashDepositedState = new CashDepositedState();
    cashWithdrawnState = new CashWithdrawnState();
    inquiryState = new InquiryState();
    soldOutState = new SoldOutState();

    currentState = idleState;
}

void AtmMachine::insertCard(Card* card, string pin) {
    currentState = currentState->insertCard(card, pin, this);
}

bool AtmMachine::insertCardUtil(Card* card, string pin) {
    if(card->getPin() != pin) {
        cout << "Invalid pin!" << endl;
        return false;
    }
    cout << "Card " << card->getCardNo() << " inserted." << endl;
    this->card = card;
    return true;
}

void AtmMachine::selectOption(AtmOption option) {
    currentState = currentState->selectOption(option, this);
}

void AtmMachine::selectOptionUtil(AtmOption option) {
    string optionStr = "";
    switch (option)
    {
    case AtmOption::DEPOSIT:
        optionStr = "Deposit";
        break;
    case AtmOption::WITHDRAW:
        optionStr = "Withdraw";
        break;
    case AtmOption::INQUIRE:
        optionStr = "Inquire";
        break;
    default:
        break;
    }
    cout << "Option " << optionStr << " selected." << endl;
}

void AtmMachine::deposit(double amount) {
    currentState = currentState->deposit(amount, this);
}

void AtmMachine::depositUtil(double amount) {
    Account* account = card->getAccount();
    account->deposit(amount);
    cout << "Amount " << amount << " deposited in account no. " << account->getAccountNo() << endl;
}

void AtmMachine::withdraw(double amount) {
    currentState = currentState->withdraw(amount, this);
}

bool AtmMachine::withdrawUtil(double amount) {
    Account* account = card->getAccount();
    if(account->getBalance() < amount) {
        cout << "Insufficient balance in account no. " << account->getAccountNo() << endl;
        return false;
    }
    account->withdraw(amount);
    cout << "Amount " << amount << " withdrawn from account no. " << account->getAccountNo() << endl;
    return true;
}

void AtmMachine::inquire() {
    currentState = currentState->inquire(this);
}

void AtmMachine::inquireUtil() {
    Account* account = card->getAccount();
    cout << "Total balance for account no. " << account->getAccountNo() << " = " << account->getBalance() << endl;
}

void AtmMachine::done() {
    currentState = currentState->done(this);
}

void AtmMachine::doneUtil() {
    cout << "Card " << card->getCardNo() << " ejected." << endl;
    card = nullptr;
}

double AtmMachine::getTotal() {
    return total;
}

AtmState* AtmMachine::getIdleState() {
    return idleState;
}

AtmState* AtmMachine::getCardInsertedState() {
    return cardInsertedState;
}

AtmState* AtmMachine::getOptionSelectedState() {
    return optionSelectedState;
}

AtmState* AtmMachine::getCashDepositedState() {
    return cashDepositedState;
} 

AtmState* AtmMachine::getCashWithdrawnState() {
    return cashWithdrawnState;
}

AtmState* AtmMachine::getInquiryState() {
    return inquiryState;
}

AtmState* AtmMachine::getSoldOutState() {
    return soldOutState;
}