#include<iostream>
#include<fstream>
#include<string>

int main(){

    // opning file in writing mode
    std::fstream file("file.txt", std::ios::out);

    if(file.is_open()){
        std::cout << "File is successfully opened" << std::endl;
        std::cout << file.tellp() << std::endl;
        // file << "FIRST";
        file << "I am a good student of VBU";
        file.seekp(5);
        std::cout << file.tellp() << std::endl;
        file << "INSERTED ";

        // closing file
        file.close();
    }else{
        perror("Error: ");
    }

    return 0;
}