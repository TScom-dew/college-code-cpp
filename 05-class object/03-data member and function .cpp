#include<iostream>


/*
here you can see some function used  inside class to set data for 
operation and perfome operation and then also to show result
these all can be said as member function*/

/*All varible used inside class can be said as data member. */

// this is class
class myClass{

    public:
        int a, b; // this is data member of class

        void setData(int x , int y){
            a = x;
            b = y;
        }

        int sum(){
            return a + b;
        }
        void displayResult(){
            std::cout << "sum = "<< sum() << std::endl; 
        }
};
int main(){

    // creating object of class type myClass
    myClass obj;

    obj.setData(2, 5);

    obj.displayResult();

    return 0;
}