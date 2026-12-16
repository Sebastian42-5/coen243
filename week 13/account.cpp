#include "account.h"
#include <string> 
#include <iostream>
#include <vector>

Account::Account(){
    owner = "Unknown";
    balance = 0;
}

Account::Account(std::string name, double initial): owner(name), balance(initial) {}

Account::~Account(){
    std::cout << "Closing account of " << owner << std::endl;
}

std::string Account::getOwner() const{
    return owner;
}

double Account::getBalance() const{
    return balance;
}

void Account::setOwner(std::string newOwner){
    owner = newOwner;
}

void Account::setBalance(double newBalance){
    balance = newBalance;
}

void Account::deposit(double amount){
    balance += amount;
}

void Account::deposit(std::vector<double> &amounts){
    for(double amount : amounts){
        balance += amount;
    }
}

bool Account::withdraw(double amount){
    if(amount > 0 && amount <= balance){
        balance -= amount;
        return true;
    } else {
        return false;
    }
}
