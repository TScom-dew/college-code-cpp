#ifndef HELP_H
#define HELP_H

#include<iostream>

class myClass{

    int a, b;
    public:

        myClass()=default;
        myClass(int a, int b){
            this->a=a;
            this->b = b;
        }

        void setData(int x, int y){
            a = x;
            b = y;
        }

        void setData(){
            std::cout << "Enter two numbers : " << std::endl;
            std::cin >> a >> b;
        }

        void show(){
            std::cout << "Sum = " << a + b << std::endl;
        }

       /*  int show(){
            return (a + b);
        } */
};

#endif