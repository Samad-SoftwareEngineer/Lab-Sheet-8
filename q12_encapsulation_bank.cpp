// Q12: Demonstrate encapsulation using Bank Account class
#include <iostream>
#include <string>
using namespace std;
class BankAccount {
private:
  double balance;
public:
  BankAccount(double b=0): balance(b) {}
  void deposit(double amt){ if(amt>0) balance += amt; }
  bool withdraw(double amt){ if(amt>0 && amt<=balance){ balance-=amt; return true; } return false; }
  double getBalance() const { return balance; }
};
int main(){ BankAccount acc(1000); cout<<"Initial balance: "<<acc.getBalance()<<"\n"; acc.deposit(500); cout<<"After deposit: "<<acc.getBalance()<<"\n"; if(acc.withdraw(300)) cout<<"Withdraw successful\n"; else cout<<"Withdraw failed\n"; cout<<"Final balance: "<<acc.getBalance()<<"\n"; return 0; }
