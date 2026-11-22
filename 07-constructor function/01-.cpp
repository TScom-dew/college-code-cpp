#include<iostream>
#include<ios>
class myclass{

    int number1;
    int number2;

    public:
        // this is default constructor
        // when you not declare any constructor manually
        // automatical a constructor is created
        myclass() = default;

        void setData(int a, int b){
            number1 = a;
            number2 = b;
        }

        // parameterized constructor
        myclass(int _number1, int _number2){
            number1 = _number1;
            number2 = _number2;
        }

        //;
        void dispaly(){
            std::cout << number1 << " + " << number2 << " = " << number1 + number2 << std::endl;
            std::cout << number1 << " - " << number2 << " = " << number1 - number2 << std::endl;
        }
};

int main(){
    myclass obj(2, 4);

    obj.dispaly();

    //'
    std::cout<< std::showpos << std::endl;
    obj.setData(10, 5);
    obj.dispaly();

    //;
    std::cout << std::noshowpos << std::endl;
    obj.setData(4,5);
    obj.dispaly();

    return 0;
}