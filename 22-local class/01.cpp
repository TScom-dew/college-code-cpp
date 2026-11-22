#include<iostream>

int main(){

    class myclass{
        int rollno;
        std::string name;
        public:
            myclass() = default;
            void setData(int rollno, std::string name){
                this->name = name;
                this->rollno = rollno;
            }
            void display(){
                std::cout << "Name : " << name << std::endl;
                std::cout << "Roll Number : " << rollno << std::endl;
            }
    };

    myclass obj[3];

    obj[0].setData(23, "Karan Kumar");
    obj[1].setData(24, "Bikash Kumar");
    obj[2].setData(25, "Ashlok Kumar");
    //;
    obj[0].display();
    obj[1].display();
    obj[2].display();

    return 0;
}