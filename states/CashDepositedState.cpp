#include "CashDepositedState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

CashDepositedState::CashDepositedState() {}

AtmState* CashDepositedState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getCashDepositedState();
}

AtmState* CashDepositedState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getCashDepositedState();
}

AtmState* CashDepositedState::withdraw(double amount, AtmMachine* machine) {
    return machine->getCashDepositedState();
}

AtmState* CashDepositedState::deposit(double amount, AtmMachine* machine) {
    return machine->getCashDepositedState();
}

AtmState* CashDepositedState::inquire(AtmMachine* machine) {
    machine->inquireUtil();
    return machine->getInquiryState();
}

AtmState* CashDepositedState::done(AtmMachine* machine) {
    machine->doneUtil();
    return machine->getIdleState();
}