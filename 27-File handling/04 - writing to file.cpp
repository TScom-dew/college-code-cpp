#include<iostream>
#include<fstream>

int main(){

    // openig a file in writing mode
    std::fstream inputFile;
    inputFile.open("data.txt", std::ios::out);

    if(inputFile.is_open()){

        inputFile << "Welcome to C++ File Handling program!\n";

        //message
        std::cout << "Data successfully written!\n";
        // closing file
        inputFile.close();
    }else{
        perror("Error : ");
    }

    return 0;
}
