#include <vector>
#include <memory>
#include "BankAccount.hpp"

class Bank {
  private:
    vector<std::shared_ptr<BankAccount>> bankAccounts;
  public: 
    void createAccount(string number, double initialBalance);
    std::weak_ptr<BankAccount> findAccount(string accNumber) const;
    int transferMoney(string sourceNumber, string tartgetNumber, double amount);
    
};