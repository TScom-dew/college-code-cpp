#include<iostream>

class Base{
    public:
        virtual void display() = 0;
        // this is pue virtual function
};

class Child:public Base{
    public:
        void display() override{
            std::cout << "This is child function." << std::endl;
        }// if you not define this function here 
        // then compiler gives error
};

int main(){

    Child obj;
    obj.display();

    //;
    std::cout << "\n";
    Base *ptr = new Child;

    ptr->display();

    return 0;
}
