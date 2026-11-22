#include<iostream>
class MyClass{

    float length{}, breadth{};
    int squareSide{};
    float circleRadius{};

    public:
        MyClass() = default;
        MyClass(float length ,float breadth){
            this->length = length;
            this->breadth = breadth;
            std::cout << "Rectangle area = " << length * breadth << std::endl;
        }

        MyClass(int squareSide){
            this->squareSide = squareSide;
            std::cout << "Square area = " << squareSide * squareSide << std::endl;
        }

        MyClass(float circleRadius){
            circleRadius = circleRadius;
            std::cout << "Circle area = " << circleRadius * circleRadius * 3.14 << std::endl;
        }
        
};

int main(){
    MyClass obj1(5,5);

    //;
    MyClass obj2((int)5);
    MyClass obj3((float)4);

    return 0;
}