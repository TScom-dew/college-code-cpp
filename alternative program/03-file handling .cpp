#include<iostream>
#include<fstream>
#include<string>

int main() {

    std::fstream file;

    file.open("file.txt", std::ios::out);

    if(file.is_open()){
        // std::cout << "File successfully opened" << std::endl;
        file << "Hello, C++ programmer.\n";
        file << "I am Ashlok Kumar.\n";
        file << "I am student of Computer Science.\n";

        file.close();
    }else{
        perror("Error: ");
        file.close();
    }

    // in appened mode
    file.open("file.txt", std::ios::app);

    if(file.is_open()){
        file << "\nBy By!\n";

        file.close();
    }else{
        perror("Error : ");
        file.close();
    }

    //;

    file.open("file.txt", std::ios::in);

    if(file.is_open()){

        std::string line;
        while(getline(file, line)){
            std::cout << line<<"\n";
        }
        file.close();
    }else{
        perror("Error");
        file.close();
    }

    return 0;
}