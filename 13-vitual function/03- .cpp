#include<iostream>


class Base{

    public: 
    // virtual function
    virtual void show() {
        std::cout << "Base class virtual function.\n";
    }
    void display(){
        std::cout << "Base class normal function.\n";
    }
};

class Derived: public Base{

    public: 
    //overriding virtual function
    void show() override{
        std::cout << "Derived class override virtual function.\n";
    }
    void display(){
        std::cout << "Derived class normal function.\n";
    }
};

int main(){

    std::cout << "Poiner to Base class : \n";
    Base *obj_ptr1 = new Base;
    obj_ptr1->show();
    obj_ptr1->display();
    delete obj_ptr1;

    std::cout << "\nPointer to derived class : \n";
    Derived *obj_ptr2 = new Derived;
    obj_ptr2->show();
    obj_ptr2->display();
    delete obj_ptr2;

    std::cout << "\nDerived class pointer with Base class Type: \n";
    Base *obj_ptr3 = new Derived;
    obj_ptr3->show();
    obj_ptr1->display();
    delete obj_ptr3;

    return 0;
}