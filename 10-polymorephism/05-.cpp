#include<iostream>
#include<string>
#include<list>

class myclass{

    public:
    std::string name;

    // public:
        myclass(std::string name ){
            this->name = name;
        }
};

/* 
void operator<<(std::ostream & COUT, myclass &OBJ){
    COUT << "Name of student = " << OBJ.name << std::endl;
}
 */

 
std::ostream & operator<<(std::ostream & COUT, myclass &OBJ){
    COUT << "Name of student = " << OBJ.name << std::endl;
    return COUT;
}


class myclass2{
    public:
        std::list<myclass> students;

        void operator+=(myclass &OBJ)
        {
            this->students.push_back(OBJ);
        }
};


std::ostream operator<<(std::ostream COUT , myclass2 & obj3){
    for(myclass it: obj3.students){
        COUT << it << std::endl;
    }
}

int main(){
    myclass obj1("Amit Kumar");
    myclass obj2("Ashlok Kumar");

    // std::cout << obj1 << obj2;// it giving error

    // std::cout << obj1 << obj2;

    // accessing operator function just like normal function
    // operator<<(std::cout, obj1);

    //!=============

    myclass2 obj3;
    
    obj3 += obj1;
    obj3 += obj2;
    //;   
    return 0;
}