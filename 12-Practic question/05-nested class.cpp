#include<iostream>

class outerClass{

    public:
        void out_function(){
            std::cout << "This is outer class member function." << std::endl;
        }

        // inne class 
        class innerClass{
            public:
                void in_function(){
                    std::cout << "This is inner class member function." << std::endl;
                }
        };
};

int main(){
    outerClass out_obj;

    out_obj.out_function();

    //;
    outerClass::innerClass in_obj;
    in_obj.in_function();

    return 0;
}