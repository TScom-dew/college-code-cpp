#include<string>
#include<iostream>

/*Overloading output stream operator */

class myclass{

    std::string name;
    int rollno;

    friend void operator<<(std::ostream &COUT, const myclass &obj);

public:
    myclass(std::string name, int rollno) ;

    // void display();  // this work is done by using operator overloading
};


myclass::myclass(std::string name, int rollno)
{
    this->name = name;
    this->rollno = rollno;
}
void operator<<(std::ostream & COUT, const myclass & obj){
    COUT << "Name : " <<  obj.name << std::endl;
    COUT << "Roll Number : " << obj.rollno << std::endl;
    // return COUT;
}


int main(){

    myclass obj1("Ashlok Kumar", 35);

    // std::cout << obj1 << std::endl; // it will give error here
    std::cout << obj1;  // here << operator can use only once

    /*
    ? stream operator overloading me return type "void"  use krne par 
    ?    Method chaining nhi kr payenge 
    ?    So hamesh std::ostream in case of << and std::istream in case of >> use 
    ?    kre.

    ? Ise stream chaining bhi kahte hai.
    */

    return 0;
}