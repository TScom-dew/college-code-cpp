#include<iostream>
#include<typeinfo>

template <typename T>
class myclass{

    T data;
    public:
        myclass(T _param_a){
            data = _param_a;
        }

        void display(){
            std::cout << "Value : " << data;
            std::cout << ", type : " << typeid(data).name() << std::endl;
        }
};
int main(){

    // creating object with int data type
    myclass<int> obj1(1);
    obj1.display();

    // with double data type
    myclass<double> obj2(3.5);
    obj2.display();

    // with float type
    myclass<float> obj3(5.4f);
    obj3.display();

    // char type
    myclass<char> obj4('A');
    obj4.display();

    // character array type
    // myclass<char[]> obj5("Ashlok"); 
    // obj5.display(); //? it is not competiable

    // character pointer type
    myclass<char*> obj6("Ashlok");
    obj6.display();

    //  std::string type
    myclass<std::string> obj7("Ashlok");
    obj7.display();

    return 0;
}