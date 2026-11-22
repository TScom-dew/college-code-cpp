#include<iostream>
#include<string>
#include<string_view>
/*Abstraction is a concept of showing essential features
without including background details. 
*/
class Student {
    private:
    std::string name;
    int rollno;
    float marks;
    std::string resultStatus = "Pass";

    std::string calculate(){
        /*
        hiding this data , to secure this function from accidental changes
        This function decides result status if it is very imortant.
        And by hiding this we have implement the concept of Abstraction.*/

        if(marks>=80 && marks<=100){
            resultStatus = "A+";
        }else if(marks>=60 && marks<80){
            resultStatus = "A";
        }else if(marks >= 50 && marks<60 ){
            resultStatus = "B+";
        }else if( marks>=40 && marks<50 ){
            resultStatus = "B";
        }else if(marks>=30 && marks<40){
            resultStatus = "C";
        }else{
            resultStatus = "D";
        }

        return resultStatus;
    }
    public:
        Student(std::string_view name, int rollno, float marks)
        {
            this->name = name;
            this->rollno = rollno;
            this->marks = marks;
        }

        Student() = default;
        void setName(std::string_view  name ){
            this->name = name;
        }

        void setRollno(int rollno){
            this->rollno = rollno;
        }

        void setMarks(float marks){
            this->marks = marks;
        }
        
        void display(){
            std::cout << "STUDENT REPORT:" << std::endl;
            std::cout << "Name          : " << name << std::endl;
            std::cout << "Roll Number   : " << rollno << std::endl;
            std::cout << "Marks         : " << marks << std::endl;
            std::cout << "Result Status : " << calculate() << std::endl;
        }
};
int main(){

    // fast i/o
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    Student obj("Amit Kumar", 56, 98);

    obj.display();

    return 0;
}