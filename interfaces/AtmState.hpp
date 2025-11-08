#ifndef ATM_STATE_HPP
#define ATM_STATE_HPP

#include <string>
#include "../enums/AtmOption.hpp"
using namespace std;

class Card;
class AtmMachine;

class AtmState {
public:
    virtual AtmState* insertCard(Card* card, string pin, AtmMachine* machine) = 0;
    virtual AtmState* selectOption(AtmOption option, AtmMachine* machine) = 0;
    virtual AtmState* withdraw(double amount, AtmMachine* machine) = 0;
    virtual AtmState* deposit(double amount, AtmMachine* machine) = 0;
    virtual AtmState* inquire(AtmMachine* machine) = 0;
    virtual AtmState* done(AtmMachine* machine) = 0;
};

#endif