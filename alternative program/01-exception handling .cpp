#include <iostream>
#include<string>
#include<cstring>

int main(void) {

    int age = 14;

    try{
        if(age>=18){
            std::cout << "You are adult" << std::endl;
        }else{
            std::cout << "You are not adult" << std::endl;
            throw "Error happened";
        }
    }catch(const char*t){
        std::cout << "Exception happend: " << t << std::endl;
    }
    //;

    age = 15;

    try{
        if(age>=18){
            std::cout << "You are adult" << std::endl;
        }else{
            std::cout << "You are not adult" << std::endl;
            throw 101;
        }
    }catch(const int t){
        std::cout << "Exception happend: " << t << std::endl;
    }

    //;

    age = 17;

    try{
        if(age>=18){
            std::cout << "You are adult" << std::endl;
        }else{
            std::cout << "You are not adult" << std::endl;
            throw 12.21;
        }
    }catch(const double t){
        std::cout << "Exception happend: " << t << std::endl;
    }

    //;
    age = 17;

    try{
        if(age>=18){
            std::cout << "You are adult" << std::endl;
        }else{
            std::cout << "You are not adult" << std::endl;
            throw 12.21f;
        }
    }catch(const float t){
        std::cout << "Exception happend: " << t << std::endl;
    }
    
    std::cout << "Done !" << std::endl;

    return 0;
}