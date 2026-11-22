#include<iostream>
#include "check.h"
#include<chrono>

int main(){

    auto start = std::chrono::high_resolution_clock::now();
    // std::ios::sync_with_stdio(false);
    // std::cin.tie(NULL);
    
    Number<int> obj;

    // int a,b,c;
    // std::cout << "Enter first number: ";
    // std::cin >> a;
    // obj.validation();
    // std::cout << "Enter second number: ";
    // std::cin >> b;
    // obj.validation();
    // std::cout << "Enter thired number: ";
    // std::cin >> c;
    // obj.validation();

    auto stop = std::chrono::high_resolution_clock::now();
    obj.setNumber(3,4,5);

    obj.resultDisplay();

    auto total = std::chrono::duration_cast<std::chrono::nanoseconds>(stop - start);
    std::cout << "\ntotal time = " << total << std::endl;

    return 0;
}