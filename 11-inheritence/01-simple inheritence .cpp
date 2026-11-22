#include<iostream>

class parentClass{
    
    public:    
    void parent_func1(){
        std::cout << "This is parent class member function." << std::endl;
    }

    protected:
        void parent_func2(){
            std::cout << "This is parent class member function." << std::endl;
        }
};

class childClass: public parentClass{

    public:
        void child_func1(){
            std::cout << "This is child class member function.\nAccessing public data member of parent class." << std::endl;
            parent_func1();
        }

        void child_func2(){
            std::cout << "This is child class member function.\nAccessing protected data member of parent class." << std::endl;
        }
};
int main(){

    parentClass parent_obj;
    parent_obj.parent_func1();
    // parent_obj.parent_func2(); // this function can not be directly accessed here because it protect data

    //;
    childClass child_obj;
    child_obj.child_func1();
    child_obj.child_func2();

    child_obj.parent_func1();

    return 0;
}