#include<iostream>
#include "find.h"
#include<limits>


int main(){

    int number;
    std::cout << "Enter a three digits number: ";
    std::cin >> number;
    if(std::cin.fail()){

        std::cout << "Invalid input, try again!" << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::exit(1);
    }
    Number<int> obj;
    obj.setNumber(number);

    obj.resultDisplay();

    return 0;
}