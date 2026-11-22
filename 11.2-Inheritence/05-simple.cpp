#include<iostream>

class Base{

    std::string name;
    protected: // making protected to prevent direct access from outside
    // it can change only by child function.
    Base(std::string name){
        this->name = name;
    }
    
    void display_name(){
        std::cout << "Name : " << name << std::endl;
    }
};

class Child: public Base {
    int roll_no;
    public:
    // in child class only protected and public data can be access.
        Child(int roll_no, std::string name)
        :Base(name){
            this->roll_no = roll_no;
        }

        void display(){
            display_name();
            std::cout << "Roll Number: " << roll_no << std::endl;
        }
};

int main(){

    // creating object of Child class
    Child obj(35, "Ashlok Kumar");

    // displaying passed data
    obj.display();

    return 0;
}