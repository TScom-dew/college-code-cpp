#include<iostream>
#include<string>

/*
This expalain that we can overload functions just only changing the return type .
We have only two points to overload any function:
                1. change number of parameter without default argumnet
                   otherwise default argement may cause of ambiguity error.
                2. change the type of parameter.

*/
class myclass{

public:
    void display(std::string name)
    {
        std::cout << "\n";
        std::cout << "Your Name : " << name << std::endl;
    }

        /* std::string display(std::string name){
            std::cout << "Your name : " << name << std::endl;
         }*/ //? this will give error : cannot overload functions distinguished by return type alone
};

int main(){

    std::string name;
    // creating object of class myclass
    myclass obj;
    std::cout<<"Enter your name: "<<name<<std::endl;
    std::cin >> name;
    obj.display(name);

    return 0;
}