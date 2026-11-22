#include<iostream>

// this is class
class myClass{

    public:
        int a, b; // this is data member of class

        void setData(int x , int y){
            a = x;
            b = y;
        }
        void displayResult(){
            std::cout << "Sum= " << a + b<< std::endl;
        }
};
int main(){

    // creating object of class type myClass
    myClass obj;

    obj.setData(2, 5);

    obj.displayResult();

    return 0;
}