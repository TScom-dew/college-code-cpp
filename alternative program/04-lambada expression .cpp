#include<iostream>

int main(){

    /*[](){
        std::cout << "Outer" << std::endl;
        [](){
            std::cout << "Inner" << std::endl;
        }();
    }(); 
    */

    []()
    {
        std::cout << "Run!" << std::endl;
    }();

    int a = 10;
    auto l = [a](int b)->void
    {
        std::cout << "a*b = " << a*b << std::endl;
        // return a * b; 
    };

    // std::cout << "func(5) = " << l(5) << std::endl;
    l(5);

    //;
    std::cout << "\n";
    auto l2 = [x = 43]() {};

    std::cout << "Sizeof(l2) = " << sizeof(l2) << std::endl;
    std::cout << "Sizeof(l) = " << sizeof(l) << std::endl;

    return 0;
}