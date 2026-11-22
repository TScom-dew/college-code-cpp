#include<iostream>

class MyClass{

    int num{};
    static int totalObj;

public:
    MyClass() = default;

    MyClass(int num)
    {
        this->num = num;
        totalObj++;
    }

    void setNum(int _num){
        num = _num;
        totalObj++;
    }

    void display(){
        std::cout << "Number: " << num << std::endl;
    }


    static int totalObjfunction(){
        return totalObj;
    }
};

int MyClass::totalObj = 0;


int main(){

    MyClass obj1(2);
    obj1.display();
    std::cout << "Total : " << obj1.totalObjfunction() << std::endl;
    MyClass obj2(5);
    obj2.display();
    std::cout << "Total = " << obj2.totalObjfunction() << std::endl;

    //;

    MyClass objarr[5];
    int value = 100;
    for(int i=0; i<5; i++){
        objarr[i].setNum(value);
        value++;
    }

    for(int i=0; i<5; i++){
        objarr[i].display();
        std::cout << "Total = " << objarr[i].totalObjfunction() << std::endl;
    }

    return 0;
}