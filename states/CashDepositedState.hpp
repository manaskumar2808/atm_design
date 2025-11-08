#ifndef CASH_DEPOSITED_STATE_HPP
#define CASH_DEPOSITED_STATE_HPP

#include <string>
#include "../interfaces/AtmState.hpp"
using namespace std;

class AtmMachine;

class CashDepositedState: public AtmState {
public:
    CashDepositedState();
    AtmState* insertCard(Card* card, string pin, AtmMachine* machine);
    AtmState* selectOption(AtmOption option, AtmMachine* machine);
    AtmState* withdraw(double amount, AtmMachine* machine);
    AtmState* deposit(double amount, AtmMachine* machine);
    AtmState* inquire(AtmMachine* machine);
    AtmState* done(AtmMachine* machine);
};

#endif