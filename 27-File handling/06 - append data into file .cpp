#include<iostream>
#include<fstream>
#include<string>

int main(){

    // opeing file in reading mode to write data 
    // without overrting existing data
    std::fstream outputFile;
    outputFile.open("data.txt", std::ios::app);

    if(outputFile.is_open()){

        std::string message;
        std::cout << "Enter one line message: ";
        std::getline(std::cin, message);

        // writing to file
        outputFile << message << '\n';
        std::cout << "Data written successfully\n";
        //closing file
        outputFile.close();
    }else{
        perror("Error: ");
    }

    return 0;
}