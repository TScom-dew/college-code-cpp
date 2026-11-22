#include<iostream>
#include<fstream>
#include<string>

int main(){

    std::string name;
    std::cout<<"Enter your name: ";
    std::getline(std::cin , name);

    // opening file in write mode
    std::ofstream inputFile("data.txt");

    if(inputFile.is_open()){

        inputFile << name<<"\tEnd";

        inputFile.close();
    }else{
        perror("Error: ");
    }

    return 0;
}