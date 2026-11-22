#ifndef HELP_H
#define HELP_H
#include<string>
#include<iostream>

class Bill{

    private:
        std::string name , month;
        float units, amount;

        float calculateAmount(){
            if(units>=0 && units<=200){
                amount = units * 5;
            }else if(units>200 && units<=500){
                amount = 200*5 +  (units-200) * 8;
            }else if(units>500 && units<=1000){
                amount = 200*5 +  300* 8 + (units-500) *10;
            }else if(units>1000){
                amount = 200*5 +  300 * 8 + 500*10 + (units - 1000) *20;
            }
            return amount;
        }

    public:
        Bill() = default;

        void gedd(){
            
        }

        void display(){
            std::cout << "\n";
            std::cout << "Name = " << name << std::endl;
            std::cout << "Amout = " << calculateAmount() << std::endl;
        }
};



#endif
