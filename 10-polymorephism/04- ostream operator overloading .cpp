#include<iostream>

class myclass{

    public:
    std::string name;

    // public:
        myclass(std::string name ){
            this->name = name;
        }
};

void operator<<(std::ostream & COUT, myclass &OBJ){
    COUT << "Name of student = " << OBJ.name << std::endl;
}

int main(){
    myclass obj1("Amit Kumar");
    myclass obj2("Ashlok Kumar");

    std::cout << obj1;
    std::cout << obj2;
    return 0;
}