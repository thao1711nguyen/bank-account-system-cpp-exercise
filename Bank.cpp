#include "Bank.hpp"
#include "BankAccount.hpp"
#include <memory>
#include <iostream>

void Bank::createAccount(string number, double initialBalance) {
  bankAccounts.push_back(std::make_shared<BankAccount>(number, initialBalance));
}
std::weak_ptr<BankAccount> Bank::findAccount(string accNumber) const {
  std::weak_ptr<BankAccount> bankAccountWeakPtr;
  for(int i=0; i<bankAccounts.size(); i++) {
    if((*bankAccounts[i]).getAccountNumber() == accNumber) {
      bankAccountWeakPtr = bankAccounts[i];
      return (bankAccountWeakPtr);
    };
  }
  return(bankAccountWeakPtr);
}
int Bank::transferMoney(string sourceNumber, string targetNumber, double amount) {
  std::shared_ptr<BankAccount> sourceAccountPtr = findAccount(sourceNumber).lock();
  std::shared_ptr<BankAccount> targetAccountPtr;
  if (sourceAccountPtr) {
    targetAccountPtr = findAccount(targetNumber).lock();
    if (targetAccountPtr) {
      BankAccount::Transaction withdrawTransaction = BankAccount::Transaction((*sourceAccountPtr));
      int result = withdrawTransaction.withdraw(amount);
      if (result == 1) {
        BankAccount::Transaction((*targetAccountPtr)).deposit(amount);
        return 1;
      } else {
        return 3;
      };
    } else {
      std::cout << "Can't find target account" << std::endl;
      return 2;
    }
  } else {
    std::cout << "Can't find source account" << std::endl;
    return 2;
  };
}