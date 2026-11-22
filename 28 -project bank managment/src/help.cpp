#include "help.h"

std::vector<int> BankSystem::allAccounts;

// 1- validation function
bool BankSystem::isValidAccount(int accountNum){

    int totalDigit = 0;
    int temp_account = accountNum;
    while(accountNum>0){
        int digit = accountNum % 10;
        totalDigit++;
        accountNum /= 10;
    }

    bool is_acc_already_exist = false;
    for (std::vector<int>::const_iterator it = BankSystem::allAccounts.begin(); it != BankSystem::allAccounts.end(); it++){
        auto temp = *it;
        if(temp==temp_account){
            is_acc_already_exist = true;
            break;
        }
    }

    if(totalDigit==5 && !is_acc_already_exist){
        
        return true;
    }else if(totalDigit==5 && is_acc_already_exist){

        throw std::runtime_error("Account number already exists!");
    }else if(totalDigit !=5 && !is_acc_already_exist){

        throw std::runtime_error("Account number must be exactly 5 digits!");
    }else{
        throw std::runtime_error("Please enter valid account Number!");
    }
}


// 2 - parameterized constructor
BankSystem::BankSystem(std::string _name, double _balance, int _accNumber){
    
    try{
        isValidAccount(_accNumber);

        name = _name;
        balance = (_balance < 0) ? 0 : _balance;
        accNumber = _accNumber;

        allAccounts.push_back(accNumber);
        isCreated_account = true;

    }catch(const std::runtime_error& err){
        std::cout << "\n[Error]: " << err.what();
        isCreated_account = false;
        _accNumber = 0;
    }
}

// 3- create account function
void BankSystem::createAccount(std::string _name, double _balance, int _accNumber){
    
    try{
        isValidAccount(_accNumber);

        name = _name;
        balance = (_balance < 0) ? 0 : _balance;
        accNumber = _accNumber;

        allAccounts.push_back(accNumber);
        isCreated_account = true;

    }catch(const std::runtime_error& err){
        std::cout << "\n[Error]: " << err.what();
        isCreated_account = false;
        _accNumber = 0;
    }
}

//4- deposite ammount function
void BankSystem::depositeAmount(double amount){
    if(!isCreated_account){
        std::cout << "\nThis Account was not created successfully. Action denied.\n";
        return;
    }

    //checking amount validation
    if(amount<0){
        std::cout << "\n[Error]: Rs. " << amount << " , is an invalid transaction amount!\n";
        return;
    }else{
        balance += amount;
        std::cout << "\nRs. " << amount << " , is successfully deposited into your account.\n";
        std::cout << "Current Balance: Rs. " << balance << "\n";
    }
}

//5- withdraw amount function
void BankSystem::withdrawnAmount(double amount){
    
    if(!isCreated_account){
        std::cout << "\nThis Account was not created successfully. Action denied.\n";
        return;
    }

    // checking amount validation
    if(amount<0){
        std::cout << "\n[Error]: Rs. " << amount << " , is an invalid transaction amount!\n";
        return;
    }else{
        //checking amount is sufficient or not
        if(amount>balance){
            std::cout << "\n[Error]: Insuffiient balance! You tried to withraw Rs. " << amount;
            std::cout << "\n        but your current balance is only Rs. " << balance << ".\n";
        }else{
            balance -= amount;
            std::cout << "\nSuccessfully withdrawn: Rs. " << amount << "\n";
            std::cout << "Current balance: Rs. " << balance << "\n";
        }
    }
}


// 6- check balance function
void BankSystem::checkBalance(){
    if(!isCreated_account){
        std::cout << "\nThis Account was not created successfully. Action denied.\n";
        return;
    }

    std::cout << "\n";
    std::cout << "Balance: Rs-/ " << balance << "\n";
    std::cout << "Account Number: " << accNumber << "\n";
    std::cout << "Name: " << name << "\n";
}