#include "help.h"

int main(){

    // first accont
    BankSystem accout1("Ashlok Kumar", 0, 12345);

    accout1.checkBalance();

    // creating account2
    BankSystem accout2;
    accout2.createAccount("Ashlok Kumar", 0, 123);

    accout2.checkBalance();


    // change balance of account 1
    accout1.depositeAmount(2000);
    accout1.checkBalance();

    // again calling account2
    accout2.depositeAmount(2000);

    return 0;
}