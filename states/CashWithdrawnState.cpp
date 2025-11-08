#include "CashWithdrawnState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

CashWithdrawnState::CashWithdrawnState() {}

AtmState* CashWithdrawnState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getCashWithdrawnState();
}

AtmState* CashWithdrawnState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getCashWithdrawnState();
}

AtmState* CashWithdrawnState::withdraw(double amount, AtmMachine* machine) {
    return machine->getCashWithdrawnState();
}

AtmState* CashWithdrawnState::deposit(double amount, AtmMachine* machine) {
    return machine->getCashWithdrawnState();
}

AtmState* CashWithdrawnState::inquire(AtmMachine* machine) {
    machine->inquireUtil();
    return machine->getInquiryState();
}

AtmState* CashWithdrawnState::done(AtmMachine* machine) {
    machine->doneUtil();
    return machine->getTotal() == 0 ? machine->getSoldOutState() : machine->getIdleState();
}