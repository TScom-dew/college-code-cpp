#include<iostream>

// here base class is Abstract class 
class Base{
    public:
        virtual void display() = 0;
        // this is pure virtual function

        
        ~Base(){
            std::cout << "Base distructor called" << std::endl;
        }
};

class child:public Base{
    public:
        void display() override{
            std::cout << "This is derived override function" << std::endl;
        }

        // child destructor
        ~child(){
            std::cout << "Child distructor called" << std::endl;
        }
};
int main(){

   
    Base *ptr = new child;
    ptr->display();

    delete ptr;
    return 0;
}