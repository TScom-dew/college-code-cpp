#include <iostream>
#include<string>

template<typename T>
class myclass{
    T a;

    public:
    myclass(T a){
        this->a = a;
    }

    void show(){
        std::cout << "a = " << a << "\n";
    }
};

int main(){

    myclass<int> obj1(1);
    obj1.show();

    myclass<char> obj2('A');
    obj2.show();

    myclass<std::string> obj3("Ashlok");
    obj3.show();

    return 0;
}