#include "IdleState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

IdleState::IdleState() {}

AtmState* IdleState::insertCard(Card* card, string pin, AtmMachine* machine) {
    if(!machine->insertCardUtil(card, pin))
        return machine->getIdleState();
    return machine->getCardInsertedState();
}

AtmState* IdleState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getIdleState();
}

AtmState* IdleState::withdraw(double amount, AtmMachine* machine) {
    return machine->getIdleState();
}

AtmState* IdleState::deposit(double amount, AtmMachine* machine) {
    return machine->getIdleState();
}

AtmState* IdleState::inquire(AtmMachine* machine) {
    return machine->getIdleState();
}

AtmState* IdleState::done(AtmMachine* machine) {
    return machine->getIdleState();
}   