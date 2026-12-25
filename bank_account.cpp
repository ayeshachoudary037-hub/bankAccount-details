#include<iostream>
#include<string>
using namespace std;

class bankAccount{
private:
double balance= 50000.0;
public:
 bankAccount(){}
 bool deposit(double amount){
   if(amount<0){
   return false;
   }
   balance+=amount;
   return true;
   }
   bool withdraw(double amount){
   if(amount<0 || amount<balance){
   return false;
   }
   balance-=amount;
   return true;
   }
double checkbalance() const{
   return balance;
}
};
int main(){
bankAccount b;
b.deposit(3000);
b.withdraw(0.0);

cout<<"balance:" <<b.checkbalance() <<endl;
return 0;
}
