#include<iostream>
#include<string>
#include<string_view>

class Sample{
    private:
        std::string name;
        int rollNo;
        float marks;
        std::string grade;

        std::string calGrade(){
            if(marks<=100 && marks>80){
                grade = "A+";
            }else if(marks<=80 && marks>70){
                grade = "A";
            }else if(marks<=70 && marks>60){
                grade = "B";
            }else{
                grade = "C";
            }

            return grade;
        }

        friend void func(Sample & obj){
            obj.display();
        }
        //;
    public:
        Sample(std::string_view name , int rollNo , float marks){
            this->name = name;
            this->rollNo = rollNo;
            this->marks = marks;
        }
    private:
        void display(){
            std::cout << "Student Report: " << std::endl;
            std::cout << "Name  : " << name << std::endl;
            std::cout << "Roll Number : " << rollNo << std::endl;
            std::cout << "Marks : " << marks << std::endl;
            std::cout << "Result status : " << calGrade() << std::endl;
        }
};

int main(){
    Sample obj("Vikash Kumar", 45, 78);

    func(obj);

    return 0;
}