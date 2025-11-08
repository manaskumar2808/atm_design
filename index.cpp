#include <iostream>
#include "models/Bank.hpp"
#include "models/AtmMachine.hpp"
#include "models/Card.hpp"
#include "models/Account.hpp"
#include "enums/AtmOption.hpp"
using namespace std;

int main() {
    Bank* bank = new Bank();
    Account* account = bank->createAccount("BNK6011", 4000, "John", "Harris");
    AtmMachine* machine = new AtmMachine(bank);
    Card* card = bank->issueCard(account->getAccountNo());
    card->setPin("1234");

    cout << endl;
    
    machine->insertCard(card, "1234");
    machine->selectOption(AtmOption::INQUIRE);
    machine->inquire();
    machine->done();

    cout << endl;

    machine->insertCard(card, "1234");
    machine->selectOption(AtmOption::DEPOSIT);
    machine->deposit(2000);
    machine->done();

    cout << endl;

    machine->insertCard(card, "1234");
    machine->selectOption(AtmOption::INQUIRE);
    machine->inquire();
    machine->done();

    return 0;
}