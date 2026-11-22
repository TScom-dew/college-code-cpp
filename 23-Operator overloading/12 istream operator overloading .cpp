#include<iostream>
#include<string>
#include<limits>
#include<cstdlib>
// #include<bits/stdc++.h>

/*Overloading  input stream operator*/

class myclass{

    std::string name;
    int rollno;

    friend std::istream &operator>>(std::istream &CIN,  /*const*/ myclass &obj);

    public:
        // void getData();  // input is taken using operator overloading
        void display();
};

std::istream & operator>>(std::istream & CIN, /*const*/ myclass &obj){

    /*
    ! Here obj.name aur obj.rollno me data entere kr rhe hai isliye const use krne par 
    ! ye dono me ye allowed hi hota hai aur error deta hai isliye ise sirf OUTPUT  ke time hi use krenge .*/

    std::cout << "Enter name : ";
    // CIN >> obj.name;
    std::getline(CIN, obj.name);

    std::cout << "Enter roll number : ";
    CIN >> obj.rollno;

    // clearing buffer
    CIN.clear();
    CIN.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    return CIN;
}

void myclass::display(){
    std::cout << "\n";
    std::cout << "Name : " << name << std::endl;
    std::cout << "Roll number : " << rollno << std::endl;
}

int main(){

    myclass obj1, obj2;
    std::cin >> obj1>>obj2;

    obj1.display();
    obj2.display();

    return 0;
}