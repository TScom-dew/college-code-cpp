#include<iostream>

class myClass{

    int number1;
    int number2;
    public:
        //default constructor
        myClass() = default;

        myClass(int number1, int number2){
            this->number1 = number1;
            this->number2 = number2;
        }

        void setNumber(int _n1, int _n2 ){
            number1 = _n1;
            number2 = _n2;
        }

        void display(){
            std::cout << "\n";
            std::cout << "Number1 = " << number1 << std::endl;
            std::cout << "Number2 = " << number2 << std::endl;
        }
};
int main(){

    myClass obj(2, 4);
    obj.display();

    //;
    obj.setNumber(5, 4);
    obj.display();
    
    return 0;
}