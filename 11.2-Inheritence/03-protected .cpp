#include<iostream>

class Base{
    private:
        int b_x = 10;
    protected:
        int b_y = 20;
    public:
        int b_z = 30;
};
class Child :protected Base{
   public:
    void display(){
        std::cout << "In Derived class:" << std::endl;
        // std::cout << "b_x= " << b_x << std::endl; // it can not be access
        std::cout << "b_y= " << b_y << std::endl;// it is protected here 
        std::cout << "b_z= " << b_z << std::endl;// it is protected here
    }
};

int main(){

    Child obj;

    // here can not be access because it is protected type in derived class 
    // std::cout << "b_y= " << b_y << std::endl; 
    // std::cout << "b_z= " << b_z << std::endl; 
    
    obj.display();
    return 0;
}