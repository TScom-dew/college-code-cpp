#include<iostream>

class myClass{

    public:
    std::string name;
    int rollno;

    void display(myClass obj){
        std::cout << "Student name:" << obj.name << std::endl;
        std::cout << "Roll number :" << obj.rollno << std::endl;
    }
};

int main(){
    myClass arrobj[5];

    arrobj[0].name="Anil Kumar";
    arrobj[0].rollno = 10;
    arrobj[1].name="Vikash Kumar";
    arrobj[1].rollno = 11;
    arrobj[2].name="Sunil Kumar";
    arrobj[2].rollno = 12;
    arrobj[3].name="Nitesh Kumar";
    arrobj[3].rollno = 13;
    arrobj[4].name="Mohan Kumar";
    arrobj[4].rollno = 14;

    for (int i = 0; i < 5; i++){
        arrobj[i].display(arrobj[i]);
        std::cout << "\n";
    }

    return 0;
}