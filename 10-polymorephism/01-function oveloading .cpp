#include<iostream>
#define PI 3.14159

class myclass{

    auto area(double side){
        return side * side;
    }

    auto area(float radius){
        return radius;
    }

    // these both area function implement the 
    // concept of pollymorephism
    public:
        myclass() = default;

        float calculateCirclarea(float radius){
            area(radius);
        }

        double calculateSqaureArea(double side){
            area(side);
        }

    private:
        double squreSide;// just to implement pollymorephism
        float circlrRadius;

};

int main(){

    myclass obj;

    obj.calculateCirclarea(1);
    obj.calculateSqaureArea(1);

    return 0;
}