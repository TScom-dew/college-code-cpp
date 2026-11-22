#include<iostream>
#include<fstream>
#include<string>

int main(){

    // creating file
    std::ofstream file("file.txt", std::ios::out);

    if(file.is_open()){

        std::cout << "File is successfully opened." << std::endl;
        file << "Hello, World";
        std::cout << "file pointer position : " << file.tellp() << std::endl;
        file.close();
    }else{
        perror("Error: ");
    }

    // we use seekg with ifstream object 
    // lets opened the file in reading mode
    std::ifstream file1("file.txt", std::ios::in);

    if(file1.is_open()){
        std::cout << "File is successfully opened." << std::endl;
        std::cout << "file pointer position : " << file1.tellg() << std::endl;
        std::cout << "First character: ";
        char ch;
        file1.get(ch);
        std::cout << ch << std::endl;

        // now shifting file pointer at position 5 (6th character);
        file1.seekg(1);
        std::cout << "after shifting 1 position : ";
        char ch1;
        file1.get(ch1);
        std::cout << ch1 << std::endl;

        // now closing file
        file1.close();
    }else{
        perror("Error: ");
    }

    return 0;
}