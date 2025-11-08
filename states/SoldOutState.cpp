#include "SoldOutState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

SoldOutState::SoldOutState() {}

AtmState* SoldOutState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getSoldOutState();
}

AtmState* SoldOutState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getSoldOutState();
}

AtmState* SoldOutState::withdraw(double amount, AtmMachine* machine) {
    return machine->getSoldOutState();
}

AtmState* SoldOutState::deposit(double amount, AtmMachine* machine) {
    machine->depositUtil(amount);
    return machine->getCashDepositedState();
}

AtmState* SoldOutState::inquire(AtmMachine* machine) {
    machine->inquireUtil();
    return machine->getInquiryState();
}

AtmState* SoldOutState::done(AtmMachine* machine) {
    return machine->getSoldOutState();
}