#include<iostream>

class first_Base{

    double first_number;
    // making it protected so that it can only used in derived class of this class.
    protected:

    first_Base(double first_number){
        this->first_number = first_number;
    }

    void display_first_number(){
        std::cout << "First Number: " << first_number << std::endl;
    }
};

class second_Base{

    double second_number;

    // same as first_Base class
    protected:
    second_Base(double second_number){
        this->second_number = second_number;
    }

    void display_second_number(){
        std::cout << "Second Number: " << second_number << std::endl;
    }
};

// creating a class that inherit privately to maintain it's privacy data from both first_Base and second_Base classes.
class Child: private first_Base, private second_Base{

    double child_number;

    // making now data public to use 
    public:
        Child(double child_number, double _second_number, double _first_number):first_Base(_first_number), second_Base(_second_number){
            this->child_number = child_number;
        }

        // dislaying child_number, calling other two function two show their data;
        
        void display(){
            display_first_number();
            display_second_number();
            std::cout << "Child Number : " << child_number << std::endl;
        }
};

int main(){

    // creating object of child class
    Child obj(101, 202, 303);

    // displaying data
    obj.display();

    return 0;
}