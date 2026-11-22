#include<iostream>
#include<string>

class MyClass{

    private:

    std::string name;
    int rollno;
    static int countStudent;

    public:
        MyClass(int rollno, std::string name){
            this->name = name;
            this->rollno = rollno;
            countStudent++;
        }

        void display(){
            std::cout << "Name        : " << name << std::endl;
            std::cout << "Roll Number : " << rollno << std::endl;
        }

        static int totalStudent(){
            return countStudent;
        }

   
};

int MyClass::countStudent = 0;

int main(){

    MyClass student1(101, "Bikash Kumar");
    MyClass student2(102, "Ramesh Kumar");
    MyClass student3(103, "Ankit Kumar");

    student1.display();
    student2.display();
    student3.display();

    std::cout << std::endl;
    std::cout <<"Total student = " << MyClass::totalStudent() << std::endl;
    return 0;
}
