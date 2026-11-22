#include<string>
#include<iostream>

/*Overloading output stream operator */

class myclass{

    std::string name;
    int rollno;

    friend std::ostream &operator<<(std::ostream &COUT, const myclass &obj);

public:
    myclass(std::string name, int rollno) ;

    // void display();  // this work is done by using operator overloading
};


myclass::myclass(std::string name, int rollno)
{
    this->name = name;
    this->rollno = rollno;
}
std::ostream & operator<<(std::ostream & COUT, const myclass & obj){
    COUT << "Name : " <<  obj.name << std::endl;
    COUT << "Roll Number : " << obj.rollno << std::endl;
    return COUT;
}


int main(){

    myclass obj1("Ashlok Kumar", 35);

    std::cout << obj1;

    return 0;
}