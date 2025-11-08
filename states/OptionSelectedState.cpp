#include "OptionSelectedState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

OptionSelectedState::OptionSelectedState() {}

AtmState* OptionSelectedState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getOptionSelectedState();
}

AtmState* OptionSelectedState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getOptionSelectedState();
}

AtmState* OptionSelectedState::withdraw(double amount, AtmMachine* machine) {
    if(!machine->withdrawUtil(amount)) 
        return machine->getOptionSelectedState();
    return machine->getCashWithdrawnState();
}

AtmState* OptionSelectedState::deposit(double amount, AtmMachine* machine) {
    machine->depositUtil(amount);
    return machine->getCashDepositedState();
}

AtmState* OptionSelectedState::inquire(AtmMachine* machine) {
    machine->inquireUtil();
    return machine->getInquiryState();
}

AtmState* OptionSelectedState::done(AtmMachine* machine) {
    return machine->getOptionSelectedState();
}