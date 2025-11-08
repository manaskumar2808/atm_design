#include "CardInsertedState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

CardInsertedState::CardInsertedState() {}

AtmState* CardInsertedState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getCardInsertedState();
}

AtmState* CardInsertedState::selectOption(AtmOption option, AtmMachine* machine) {
    machine->selectOptionUtil(option);
    return machine->getOptionSelectedState();
}

AtmState* CardInsertedState::withdraw(double amount, AtmMachine* machine) {
    return machine->getCardInsertedState();
}

AtmState* CardInsertedState::deposit(double amount, AtmMachine* machine) {
    return machine->getCardInsertedState();
}

AtmState* CardInsertedState::inquire(AtmMachine* machine) {
    return machine->getCardInsertedState();
}

AtmState* CardInsertedState::done(AtmMachine* machine) {
    machine->doneUtil();
    return machine->getIdleState();
}   