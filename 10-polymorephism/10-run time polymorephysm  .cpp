#include <iostream>

class BaseClass{

    public:
        virtual void show(){
            std::cout << "This is base class show function\n";
        }
        void display(){
            std::cout << "This is base class display functioin\n";
        }
};

class ChildClass: public BaseClass{

    public:
        void show() override{
            std::cout << "This is child class show function\n";
        }
        void display(){
            std::cout << "This is child class display functioin\n";
        }
};

int main(){

    BaseClass *obj = new ChildClass;
    obj->display();
    obj->show();

    delete obj;

    std::cout << "\n";
    BaseClass obj1;
    obj1.display();
    obj1.show();

    std::cout << "\n";
    ChildClass obj2;
    obj2.display();
    obj2.show();

    return 0;
}