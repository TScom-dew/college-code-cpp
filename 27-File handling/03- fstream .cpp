#include<iostream>
#include<fstream>
#include<string>

#define temporary

int main(){

    std::string name;
    int roll_Number;
    float marks1, marks2, marks3;
    float total = 0;
   
    #ifdef temporary 
    
        std::cout << "Enter your name: ";
        std::getline(std::cin, name);
        std::cout << "Enter your roll number: ";
        std::cin >> roll_Number;
        std::cout << "Enter the marks of three subject: ";
        std::cin >> marks1 >> marks2 >> marks3;

        total = marks1 + marks2 + marks3;
    #endif

    // opening file for writing data
    std::fstream inputFile;
    // inputFile.open("myfile.txt" , std::ios::out);

    if(inputFile.is_open()){

        inputFile << "Name: " << name << '\n';
        inputFile << "Roll Number : " << roll_Number << "\n";
        inputFile << "Marks of subject1 : " << marks1 << "\n";
        inputFile << "Marks of subject2 : " << marks2 << "\n";
        inputFile << "Marks of subject3 : " << marks3 << "\n";
        inputFile << "Total Marks : " << total << "\n";

        //closing file
        inputFile.close();
    }else{
        perror("Error : ");
    }

    // again opening file to write
    // inputFile.open("myfile.txt", std::ios::app);

    if(inputFile.is_open()){

        inputFile << "Hello, World\n";
        inputFile << "End of File\n";

        //closing the file
        inputFile.close();
    }else{
        perror("Error: ");
    }


    // again opening file
    inputFile.open("myfile.txt", std::ios::app);
    
    if(inputFile.is_open()){

        inputFile << "\n";
        inputFile << "Hi, My name is Ashlok kumar\n";

        // messaged when data written successfull
        std::cout << "Successfully written data into file!\n";

        //closing file
        inputFile.close();
    }else{
        perror("Error : ");
    }

    return 0;
}