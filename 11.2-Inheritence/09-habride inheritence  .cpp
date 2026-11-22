#include<iostream>

class first_class{

    double first_number;

    // making it protected to prevent from accedental change from outside
    // it is only used in it's derived class
    protected:
        first_class(  double first_number){
            this->first_number = first_number;
        }

        // displaying frist number
        void display_first(){
            std::cout << "First Number: " << first_number << std::endl;
        }


};

// creating second_class it must be inherit virtually from first class
class second_class :virtual protected first_class{

    double second_number;
    protected:
        second_class(double _first_number, double second_number ):first_class(_first_number){
            this->second_number = second_number;
        }

        // displaying only second number
        void display_second(){
            std::cout << "Second Number : " << second_number << std::endl;
        }
};


// creating third_class it must be inherit virtually from first class
class third_class :virtual protected first_class{

    double third_number;
    protected:
        third_class(double _first_number, double third_number):first_class(_first_number){
            this->third_number = third_number;
        }

        // displaying only third number
        void display_third(){
            std::cout << "Third Number : " << third_number << std::endl;
        }
};


// creating fourth_class it inherite from both second and third class
class fourth_class :protected second_class, protected third_class{

    double fourth_number;

    // now making public to use
    public:
    // here we need to call explitly also first_class because it is virtual base class 
    // and also because third and  fourth are virtually inherited from first class
    fourth_class(double _first_number, double _second_number, double _third_number, double fourth_number): first_class(_first_number) , second_class(_first_number, _second_number), third_class(_first_number, _third_number){
        this->fourth_number = fourth_number;
    }

    //displaying first , second, third, fourth number
    // without virtual we get error: reference to 'display_first' is ambiguous
    void display(){
        display_first();
        display_second();
        display_third();

        std::cout << "Fourth Number: " << fourth_number << std::endl;
    }

};

int main(){

    // creating object of fourth class
    fourth_class obj(10, 20, 30, 40);

    obj.display();

    return 0;
}