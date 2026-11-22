#include<iostream>

class BaseClass{

    // protected:
    public:
    virtual void show() = 0;// this pure virtual function
};
class childClass: public BaseClass{

    public:
        void show(){
            std::cout << "This is pure virtual function\ndefined in child class." << std::endl;
        }

        ~childClass(){
            std::cout << "Object deleted." << std::endl;
        }
};

int main(){

    // BaseClass obj1;
    // obj1.show(); it will give error

    childClass *obj2=new childClass;
    obj2->show();

    delete obj2;
    return 0;
}