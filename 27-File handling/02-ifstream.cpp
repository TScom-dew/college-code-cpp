#include<iostream>
#include<fstream>
#include<string>

int main(){

    // opening file data.txt in reading mode
    std::ifstream outputFile("data.txt");

    if(outputFile.is_open()){
        std::string line;

        while (std::getline(outputFile, line))
        {
            std::cout << line << std::endl;
        }
    }else{
        perror("Error: ");
    }

    return 0;
}