#ifndef ATM_MACHINE_HPP
#define ATM_MACHINE_HPP

#include <string>
#include "../enums/AtmOption.hpp"
using namespace std;

class AtmState;
class Card;
class Bank;

class AtmMachine {
    AtmState* currentState;
    Card* card;
    double total;
    Bank* bank;

    AtmState* idleState;
    AtmState* cardInsertedState;
    AtmState* optionSelectedState;
    AtmState* cashWithdrawnState;
    AtmState* cashDepositedState;
    AtmState* inquiryState;
    AtmState* soldOutState;

public:
    AtmMachine(Bank* bank);
    void insertCard(Card* card, string pin);
    bool insertCardUtil(Card* card, string pin);
    void selectOption(AtmOption option);
    void selectOptionUtil(AtmOption option);
    void withdraw(double amount);
    bool withdrawUtil(double amount);
    void deposit(double amount);
    void depositUtil(double amount);
    void inquire();
    void inquireUtil();
    void done();
    void doneUtil();
    double getTotal();

    AtmState* getIdleState();
    AtmState* getCardInsertedState();
    AtmState* getOptionSelectedState();
    AtmState* getCashWithdrawnState();
    AtmState* getCashDepositedState();
    AtmState* getInquiryState();
    AtmState* getSoldOutState();
};

#endif