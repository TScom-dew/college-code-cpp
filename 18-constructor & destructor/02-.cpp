#include<iostream>
#include<string>

class myClass{

    int rollno;
    std::string name;

    public:
        myClass() = default;
        myClass(int rollno, std::string name){
            this->rollno = rollno;
            this->name = name;
        }

        void setData(int _roll, std::string _name){
            rollno = _roll;
            name = _name;
        }

        void display(){
            std::cout << std::endl;
            std::cout << "Name        : " << name << std::endl;
            std::cout << "Roll Number : " << rollno << std::endl;
        }

        ~myClass(){
            std::cout << "object deleted!" << std::endl;
        }
};



int main(){

    myClass obj;
    obj.setData(202, "Ashlok Kumar");

    std::cout << "Done!" << std::endl;
    return 0;
}

/*
! Output
Done!
object deleted! 
*/