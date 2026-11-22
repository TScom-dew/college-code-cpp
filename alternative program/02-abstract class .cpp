#include <iostream>

class baseClass{

    public:
        virtual void display() = 0; // this is pure vertual function
        // virtual void display(){
        //     std::cout << "This is overriden function baseclass." << std::endl;
        // }
};

class childclass: public baseClass{

    public:
        void display()override{
            std::cout << "This is overriden function childclass." << std::endl;
        }
};

int main(void) {

    /* baseClass obj;

    obj.display();

    baseClass *objptr = new baseClass;

    objptr->display();

    delete objptr; */

    // baseClass *obj = new childclass;
    // obj->display();

    // delete obj;

    childclass *obj= new childclass;

    obj->display();

    delete obj;
    return 0;
}