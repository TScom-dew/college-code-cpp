#include<iostream>

class myclass{

    std::string name;
    std::string location;
    public:
        myclass(std::string name, std::string location){
            this->name = name;
            this->location = location;
        }

        myclass(const myclass & obj){
            name = obj.name;
            location = obj.location;
        }

        void display(){
            std::cout << "\n";
            std::cout << "Name : " << name << std::endl;
            std::cout << "Location : " << location << std::endl;
        }
};

int main(){
    std::cout << "\nOn Parameterized constructor: ";
    myclass obj1("John", "Hazaribagh");
    obj1.display();

    //;
    std::cout << "\nOn copieng constructor: ";
    myclass obj2 = obj1;
    obj2.display();

    return 0;
}