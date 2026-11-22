#include<iostream>

class Base{
    private:
        int b_x = 10;
    protected:
        int b_y = 20;
    public:
        int b_z = 30;
};

class Child: Base{

    public:
    void display(){
        std::cout << "In derived class: " << std::endl;
        // std::cout << "b_x= " << b_x << std::endl; // it can not be access
        std::cout << "b_y= " << b_y << std::endl;// it is private here
        std::cout << "b_z= " << b_z << std::endl; //it is private here
    }
    
};

int main(){

    Child obj1;

    // std::cout << "t= " << obj1.b_y << std::endl;
    // std::cout << "t= " << obj1.b_z << std::endl; // here it can not be directly access because it is under by default private inheritence

    // using member function to print value of data member
    obj1.display();

    Base obj2;
    std::cout << "value = " << obj2.b_z << std::endl; // it is accessible using objectt of Base class 

    return 0;
}