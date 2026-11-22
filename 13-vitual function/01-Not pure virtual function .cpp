#include<iostream>

class Base{
    public:
        virtual void display(){
            std::cout << "This is virtual base function." << std::endl;
        }// this is not pure virtual function
};

class child:public Base{
    public:
        void display() override{
            std::cout << "This is derived override function" << std::endl;
        }
};
int main(){

    child obj;
    obj.display();

    //;
    Base *ptr = new child;
    ptr->display();

    delete ptr;
    return 0;
}