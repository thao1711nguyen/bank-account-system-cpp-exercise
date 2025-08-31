#include <string>
#include <iostream>
#ifndef BANKACCOUNT_HPP
#define BANKACCOUNT_HPP
using namespace std;

class BankAccount {
  private:
    string accountNumber;
    double balance;
    
    
  public: 
    BankAccount(string number, double amount): accountNumber(number), balance(amount){};
    string getAccountNumber() const;
    double getBalance() const;
    void setAccountNumber(string newNumber);
    void setBalance(double newAmount);
    class Transaction {
      private: 
        BankAccount &bankAccount;
      public: 
        Transaction(BankAccount &account): bankAccount(account){};
        void deposit(double amount);
        int withdraw(double amount);
    };
};

#endif