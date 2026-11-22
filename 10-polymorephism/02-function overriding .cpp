#include<iostream>

class parentClass{

    public :

        virtual void display(){
            std::cout << "This is parent class." << std::endl;
        }
};
class childClass:public parentClass{
    public:
        void display() override{
            std::cout << "This is child class." << std::endl;
        }
};
int main(){

    parentClass obj1;
    obj1.display();

    std::cout << "\n";
    parentClass *obj2 = new childClass;

    obj2->display();

    delete obj2;

    return 0;
}