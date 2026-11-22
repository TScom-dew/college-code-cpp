#include<iostream>

class Student{

    private:
        std::string name;
        int rollno;
    public:
        Student(){
            name = "Unknown";
            rollno = 0;
        }

        Student(int rollno, std::string name){
            this->rollno = rollno;
            this->name = name;
        }

        Student(const Student & t){
            rollno = t.rollno;
            name = t.name;
        }

        void display(){
            std::cout << "\n";
            std::cout << "Name: " << name << std::endl;
            std::cout << "Roll Number: " << rollno << std::endl;
        }
};

int main(){

    Student student1;

    std::cout << "\nOn default constructor: ";
    student1.display();

    //;
    std::cout << "\nOn parameterized constructor: ";
    Student student2(23, "Ashlok Kumar");
    student2.display();
    //;

    std::cout << "\nOn copieng constructor: ";
    Student _student2;
    _student2 = student2;

    _student2.display();

    return 0;
}