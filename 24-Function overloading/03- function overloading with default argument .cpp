#include<iostream>
/*
This program explain the 
Function Overloading with Default Arguments
*/

class myclass{

    int number=0;

    public:
        /// function without parameter
        void show(){
            std::cout << "Number = " << number << std::endl;
            std::cout << "\n";
        }
        // function with one parameter
        // which also has one default parameter
        void show(int a=10){
            std::cout << "Number : " << a << std::endl;
        }
};

int main(){

    // creating object of class myclass
    myclass obj;
    // obj.show(); // error : more than one instance of overloaded function "myclass::show" matches the argument list:


    return 0;
}