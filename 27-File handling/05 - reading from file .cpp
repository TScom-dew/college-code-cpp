#include<iostream>
#include<fstream>
#include<string>
int main(){

    // openig file for reading data
    std::ifstream outputFile;
    outputFile.open("data.txt", std::ios::in);

    if(outputFile.is_open()){

        std::string line;

        // reading data from file

        std::cout << "Reading data: \n";
        while(std::getline(outputFile, line)){

            // printing to console
            std::cout << line;
        }

        // closing file
        outputFile.close();
    }else{
        perror("Error: ");
    }

    return 0;
}