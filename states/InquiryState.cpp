#include "InquiryState.hpp"
#include "../models/Card.hpp"
#include "../models/AtmMachine.hpp"

InquiryState::InquiryState() {}

AtmState* InquiryState::insertCard(Card* card, string pin, AtmMachine* machine) {
    return machine->getInquiryState();
}

AtmState* InquiryState::selectOption(AtmOption option, AtmMachine* machine) {
    return machine->getInquiryState();
}

AtmState* InquiryState::withdraw(double amount, AtmMachine* machine) {
    if(!machine->withdrawUtil(amount)) 
        return machine->getInquiryState();
    return machine->getInquiryState();
}

AtmState* InquiryState::deposit(double amount, AtmMachine* machine) {
    machine->depositUtil(amount);
    return machine->getInquiryState();
}

AtmState* InquiryState::inquire(AtmMachine* machine) {
    return machine->getInquiryState();
}

AtmState* InquiryState::done(AtmMachine* machine) {
    machine->doneUtil();
    return machine->getIdleState();
}