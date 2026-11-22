#pragma once

#include<string>
#include<iostream>
#include<vector>

class BankSystem{

   
    private:
        std::string name; // to store name
        double balance;   // to store balance
        int accNumber;    // to store account number

    public:
        BankSystem(std::string _name, double _balance, int _accNumber);
        // lets create function to perform
        // banking operation

        //defualt constructor
        BankSystem() = default;

        // ACCOUNT creation
        void createAccount(std::string _name, double _balance, int _accNumber);

        // to deposite amount
        void depositeAmount(double amount);
        void withdrawnAmount(double amount);
        void checkBalance();


        private:
            // to store all account number
            static std::vector<int> allAccounts;
            bool isCreated_account = false;

            // validation function
            bool isValidAccount(int accountNum);
};
