#include<iostream>

/*
This program explain function overloading
first function name : area; parameter: int a;
second function name: area; paramenters : int a, int b;
*/
class calculator{

    public:
        void area(int number1){
            std::cout << "\n";
            std::cout << "Area of sqaure= " << number1 * number1 << std::endl;
        }

        void area(int number1, int number2){
            std::cout << "\n";
            std::cout << "Area of rectangle= " << number1 * number2 << std::endl;
        }
};
int main(){

    // creating object of class calculator
    calculator obj;
    int a, b;
    std::cout << "Enter a number : ";
    std::cin >> a;
    obj.area(a);

    std::cout << "\n";
    std::cout << "Enter two numbers: \n";
    std::cin >> a >> b;
    obj.area(a, b);

    return 0;
}