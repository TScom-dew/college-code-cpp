#include<iostream>
#include<string>
#include<iomanip>

class MyClass{

    private:
        std::string emp_name;
        int emp_id;
        static int nextId;

    public:
        // name can not be changed after input
        MyClass(std::string_view emp_name){
            this->emp_name = emp_name;
            
            emp_id = ++nextId;
        }

        void showId(){
            std::cout << "--------------------------" << std::endl;
            std::cout << "     Employee ID Card     " << std::endl;
            std::cout << "Name        : " << emp_name << std::endl;
            std::cout << "Employee ID : " << emp_id << std::endl;
            std::cout << "--------------------------" << std::endl;
            std::cout << std::endl;
        }

        static int nextAvailableId(){
            return nextId+1;
        }
};

int MyClass::nextId = 100;

int main(){

    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);

    MyClass emp1("Amit");
    MyClass emp2("Rahul");
    MyClass emp3("Priya");
    MyClass emp4("Neha");

    emp1.showId();
    emp2.showId();
    emp3.showId();
    emp4.showId();

    //;
    std::cout << "\n";
    std::cout << "Next Available Employee ID : " << MyClass::nextAvailableId() << std::endl;

    return 0;
}