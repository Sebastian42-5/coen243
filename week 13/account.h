#ifndef ACCOUNT
#define ACCOUNT

#include <string>
#include <vector>
class Account{
    private:
        std::string owner;
        double balance;
    public:
        Account();
        Account(std::string name, double initial);
        ~Account();
        std::string getOwner() const;
        double getBalance() const;
        void setOwner(std::string newOwner);
        void setBalance(double newBalance);
        void deposit(double amount);
        void deposit(std::vector<double> &amounts);
        bool withdraw(double amount);
};

#endif