#include<iostream>


class myClass{
    int x{};
    int y{};
    public:
        myClass() = default;
        myClass(int x, int y){
            this->x = x;
            this->y = y;
        }

        myClass(myClass & obj){ 
           /*  this->x = obj.x;
            this->y = obj.x; */
           std::cout << "x= " << obj.x << std::endl;
           std::cout << "y= " << obj.y << std::endl;
        }

        void display(){
            std::cout << std::endl;
            std::cout << "x = " << x << std::endl;
            std::cout << "y = " << y << std::endl;
        }
        
};
int main(){

    myClass obj1(2, 3);
    obj1.display();
    //;
    myClass obj2=obj1;
    // obj2.display();

    myClass obj3(obj2);
    return 0;
}