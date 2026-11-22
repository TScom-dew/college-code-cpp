#include<iostream>

class Base{

    double base_class_number;

    protected:
        Base(double base_class_number){
            this->base_class_number = base_class_number;
        }

        // this function return base_class_number
        double get_base_class_number(){
            return base_class_number;
        }
};

// accessing privately to maintain it's privacy
class first_child : private Base{

    double first_child_number;
    public:
        first_child(double first_child_number, double _base_class_number): Base(_base_class_number){
            this->first_child_number = first_child_number;
        }

        // display data with firs_child class
        void display_first(){
            std::cout << "First Child class number : " << first_child_number << std::endl;
            std::cout << "Base class number in first child class: " << get_base_class_number() << std::endl;
        }
};

// creating second_child class similarly as firs_child class
class second_child: private Base{


    double second_child_number;
    public:
        second_child(double second_child_number, double _base_class_number): Base(_base_class_number){
            this->second_child_number = second_child_number;
        }

        // display data with second_child class
        void display_second(){
            std::cout << "Second Child class number : " << second_child_number << std::endl;
            std::cout << "Base class number in second child class: " << get_base_class_number() << std::endl;
        }
};

int main(){

    // creating object of first_child class
    first_child first_obj(101, 500);

    // calling display_first() function
    first_obj.display_first();

    std::cout << "\n";
    // creating object of second_child class
    second_child second_obj(202, 400);
    second_obj.display_second();

    return 0;
}