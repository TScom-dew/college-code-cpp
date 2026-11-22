#include<iostream>

class myclass {

    int a;

public:
    void getData();
    void display();
    bool operator>=(myclass obj);
};

void myclass::getData(){
    std::cout << "Enter value of a : ";
    std::cin >> a;
}

void myclass::display(){
    std::cout << "\n";
    std::cout << a << std::endl;
}

bool  myclass::operator>=(myclass obj){
    return (this->a >= obj.a);
}


int main(){

    myclass obj1, obj2;
    std::cout << "For obj1 : ";
    obj1.getData();
    std::cout << "For obj2 : ";
    obj2.getData();

    std::cout << "\nobj1 > obj2 ? \n";

    if(obj1 >= obj2){
        std::cout << "Value of obj1 is greater than or equal to obj2\n";
    }else{
        std::cout << "Value of obj1 is less than obj2\n";
    }

    return 0;
}