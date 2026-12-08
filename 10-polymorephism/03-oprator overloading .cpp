#include<iostream>

/*
Operator overloading features of C++ that allow you to give a new meaning to an existing operator for user defined data types class and object.
 Important : You cannot create a new operator you can only change the behavior of existing operators for your  own classes*/
class myClass{

    int real, imag;
    public:
        myClass(int r=0, int i=0){
            real = r;
            imag = i;
        }

        myClass operator+(myClass &obj){
            return myClass(real + obj.real , imag+ obj.imag);
        }

        void display(){
            std::cout << real << " + " << imag << std::endl;
        }
};

int main(){

    myClass obj1(2, 3), obj2(4, 5);

    myClass obj3 = obj1 + obj2;
    obj3.display();

    return 0;
}