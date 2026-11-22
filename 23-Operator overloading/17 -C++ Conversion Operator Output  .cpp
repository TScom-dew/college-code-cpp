#include<iostream>

class myclass{

    int value;
    public:
        myclass(int value){
            (*this).value = value;
        }
        
        operator int()const{
            return value;
        }
};

int main(){
    
    myclass obj(10.8);
    int x = obj; // conversion from myclass to int using conversion operator

    std::cout << "Value of x = " << x << std::endl;

    return 0;
}
