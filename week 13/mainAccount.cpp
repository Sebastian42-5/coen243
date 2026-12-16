#include "account.h"
#include <string>
#include <vector>
#include <iostream>

int main(){
    Account *newAccount1 = new Account();
    Account *newAccount2 = new Account("Sebastian", 1000);

    newAccount1->setOwner("Pablo");
    newAccount1->setBalance(2000);

    std::cout << newAccount1->getOwner() << std::endl;
    std::cout << newAccount1-> getBalance() << std::endl;

    newAccount2->deposit(100);
    std::cout << newAccount1->withdraw(2010) << std::endl;

    delete newAccount1;
    delete newAccount2;
}