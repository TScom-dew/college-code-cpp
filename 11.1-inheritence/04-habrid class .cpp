#include<iostream>

class A{

    public:
        void a_function(){
            std::cout << "This is base class A." << std::endl;
        }
};

class B: virtual public A{
    public:
        void b_function(){
            std::cout << "This is base class of C and child class of A " << std::endl;
        }
};

class C: virtual public A{
    public:
        void c_function(){
            std::cout << "This is base class of C and child class of A" << std::endl;
        }
};

class D: public B , public C{

        public:
            void d_function(){
                std::cout << "This is child class of B and C" << std::endl;
            }
};

int main(){
    D d_obj;

    d_obj.b_function();
    d_obj.c_function();
    d_obj.d_function();

    std::cout << "\n";

    d_obj.a_function(); // for this fuction class d gets two copy 
    // and gets confuse which have to use 
    // it also can br said as request for member 'a_function' is ambiguous
    //?  To resolve this we access class A virtually
    //? using vitual keyword

    return 0;
}