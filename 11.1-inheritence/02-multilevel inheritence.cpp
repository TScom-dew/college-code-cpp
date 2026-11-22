#include<iostream>

class A{
    public:
        void a_func(){
            std::cout << "This is parent class A  of class B." << std::endl;
        }
};

class B: public A{
    public:
        void b_func(){
            std::cout << "This is child class B of parent class A \nAnd it is also parent class of for child class C" << std::endl;
        }
};

class C : public B{

    public:
        void c_func(){
            std::cout << "This is child class C of parent class B." << std::endl;
        }
};

int main(){

    //;
    std::cout << "class - A" << std::endl;
    A a_obj;
    a_obj.a_func();

    std::cout << "\nclass - B" << std::endl;
    B b_obj;
    b_obj.a_func();
    b_obj.b_func();
    //;
    std::cout<< "\nclass - c" << std::endl;
    C c_obj;
    c_obj.a_func();
    c_obj.b_func();
    c_obj.c_func();

    return 0;
}