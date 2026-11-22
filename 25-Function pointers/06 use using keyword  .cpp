#include<iostream>

std::string message1(){
    return "This is first function";
}
std::string message2(){
    return "This is second function";
}
std::string message3(){
    return "This is therd function";
}

int main(){
    using Messages = std::string (*)();

    Messages sms[] = {message1, message2, message3};

    std::cout<<"sms[0]() = " << sms[0]()<<std::endl;
    std::cout<<"sms[1]() = " << sms[1]()<<std::endl;
    std::cout<<"sms[2]() = " << sms[2]()<<std::endl;

    return 0;
}