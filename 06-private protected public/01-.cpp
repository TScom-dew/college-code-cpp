#include<iostream>

// this is class
class myClass{

    private:
        void print(){ // this is declared in private section so
            // it is private it can not be access directly from autside
            // the function, to access it we need help of some function 
            // which is in public section
            std::cout << "This is private data." << std::endl;
        }
    
    protected:
        void display(){ // this is declared under protected so 
            // it is protected data in also can not be access from 
            // outside from the class
            //? it can access in child class 
            std::cout << "This is protected data." << std::endl;
        }

    public:
        void printfunction_1(){
            std::cout << "This is public data." << std::endl;
        }

        void printfunction_2(){
            print();
        }
        void printfunction_3(){
            display();
        }

};
int main(){

    myClass obj;
    obj.printfunction_1();

    obj.printfunction_2();

    obj.printfunction_3();

    return 0;
}