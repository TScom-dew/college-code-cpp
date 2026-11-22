#include<iostream>

class Base{
    private:
        int b_x = 10;
    protected:
        int b_y = 20;
    public:
        int b_z = 30;
};
class Child:public Base{

   public:
    void display(){
        std::cout << "In derived class: " << std::endl;
        // std::cout << "b_x= " << b_x << std::endl; // it can not be access
        std::cout << "b_y= " << b_y << std::endl;// it is protected here
        std::cout << "b_z= " << b_z << std::endl; //it is public here
    }
};

int main(){

    Child obj;

    std::cout << "t= " << obj.b_z << std::endl; // here can be access because it is public

    obj.display();
    return 0;
}