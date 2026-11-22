#include<iostream>

class A {

    public:
        void a_display(){
            std::cout << "This is base class A. " << std::endl;
        }
};

class B{
    public:
        void b_display(){
            std::cout << "This is base class B." << std::endl;
        }
};


class C: public A , public B{
    public:
     
     void c_display(){
         std::cout << "This is derived class C." << std::endl;

        //  a_display();
        //  b_display();
     }
};

int main(){

    C c_obj;
    c_obj.a_display();
    c_obj.b_display();
    c_obj.c_display();

    return 0;
}