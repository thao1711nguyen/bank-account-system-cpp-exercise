#include <iostream>
#include <memory>
#include "Bank.hpp"

using namespace std;

int main() {
  Bank bank = Bank();
  bank.createAccount("1001", 5000);
  bank.createAccount("1002", 3000);
  bank.createAccount("1003", 2000);
  std::shared_ptr<BankAccount> account1Ptr = bank.findAccount("1001").lock();
  std::shared_ptr<BankAccount> account2Ptr = bank.findAccount("1002").lock();
  std::shared_ptr<BankAccount> account3Ptr = bank.findAccount("1003").lock();
  BankAccount::Transaction((*account1Ptr)).deposit(1000);
  BankAccount::Transaction((*account2Ptr)).withdraw(500);
  int result = bank.transferMoney((*account1Ptr).getAccountNumber(), (*account2Ptr).getAccountNumber(), 1000);
  cout << "Transfer money result: " << result << endl;
  return 0;
}
