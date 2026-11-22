#include<iostream>

// this is class
class myClass{

    public:
        void print(){
            std::cout << "This is class." << std::endl;
        }
};
int main(){

    // creating object of class type myClass
    myClass obj;

    obj.print(); // calling member function of class

    return 0;
}