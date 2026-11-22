#include<iostream>

/*
to create variable type we can use both class and typename keyword
? But we  prefer typename : For better readability;
*/
template<class T>
class myclass{
    T a , b;
    public:
        myclass(T a , T b){
            this->a = a;
            this->b = b;
        }

        void display(){
            std::cout << "value of a = " << a << std::endl;
            std::cout << "value of b = " << b << std::endl;
        }
};

template <class U>
class derive:public myclass<U>{

    U x, y;
    public:
        derive(U v1, U v2)
        : myclass<U>(v1, v2){
            this->x = v1;
            this->y = v2;
        }
};

int main(){

    // creating object
    derive<int> obj = derive(4, 5);

    obj.display();
    return 0;
}