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

class Child: protected Base {
    int roll_no;
    protected:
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

class grandChild: protected Child{

    std::string favorite_subject;
    // This class is inherite date from child class protectedaly 

    public:

    grandChild(std::string favorite_subject, int roll_no , std::string name):Child(roll_no, name){
        this->favorite_subject = favorite_subject;
    }

    void display_all(){
        display();
        std::cout << "Favorite Subject: " << favorite_subject << std::endl;
    }
};

int main(){

    // creating object of grandChild class

    grandChild obj("C++ Programming", 35, "Ashlok Kumar");

    // displaying data
    obj.display_all();

    return 0;
}