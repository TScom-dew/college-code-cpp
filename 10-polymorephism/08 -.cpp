#include<iostream>

class Sample{

    int num1;
    public:
        Sample() = default;
        Sample(int a){
            num1 = a;
        }
        
        Sample operator+(const Sample & obj)const{

            Sample result = num1 + obj.num1;
            return result;
        }

        void display(){
            std::cout << "Result = " <<num1 << std::endl;
        }
};

int main(){
    Sample obj1(5), obj2(4);

    Sample obj = obj1 + obj2;

    obj.display();
    
    return 0;
}