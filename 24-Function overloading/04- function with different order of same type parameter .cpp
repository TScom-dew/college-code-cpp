
#include<iostream>
#include<string>
/*
This program explain the 
Function Overloading with differnt order of parameter 
*/

class myclass{
    public:
        void show(int rollnumber, std::string name ){
            std::cout << "Roll Number : " << rollnumber << std::endl;
            std::cout << "Name : " << name << std::endl;
            std::cout << "\n";
        }

        void show(std::string name, int rollnumber){
            std::cout << "Name : " << name << std::endl;
            std::cout << "Roll Number : " << rollnumber << std::endl;
            std::cout << "\n";
        }
};

int main(){

    // creating object of myclass
    myclass obj;

    obj.show(35, "Ashlok Kumar");
    obj.show("Ashlok Kumar", 35);

    return 0;
}