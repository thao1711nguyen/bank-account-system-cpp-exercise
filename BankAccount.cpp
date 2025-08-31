#include "BankAccount.hpp"

string BankAccount::getAccountNumber() const{
  return accountNumber;
}
double BankAccount::getBalance() const{
  return balance;
}
void BankAccount::setAccountNumber(string newNumber) {
  accountNumber = newNumber;
}
void BankAccount::setBalance(double newAmount) {
  balance = newAmount;
}
void BankAccount::Transaction::deposit(double amount) {
  double newBalance = amount + bankAccount.getBalance();
  bankAccount.setBalance(newBalance);
  std::cout << "Account: " << bankAccount.getAccountNumber() << std::endl;
  std::cout << "Successfully deposit " << amount << " into account" << std::endl;
  std:: cout << "Account balance: " << bankAccount.getBalance() << std::endl;
}
int BankAccount::Transaction::withdraw(double amount) {
  double newBalance = bankAccount.getBalance() - amount;
  if(newBalance >= 0) {
    bankAccount.setBalance(newBalance);
    std::cout << "Successfully withdraw " << amount << " from account " << bankAccount.getAccountNumber() << std::endl;
    std::cout << "Current balance is: " << bankAccount.getBalance() << std::endl;
    return 1;
  } else {
    std::cout << "Withdraw failed! Balance is not enough" << std::endl;
    std::cout << "Current balance is " << bankAccount.getBalance() << std::endl;
    return 0;
  };
}
