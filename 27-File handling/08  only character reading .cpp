#include<iostream>
#include<fstream>
#include<string>

int main(){

    // opening file in reading mode
    std::ifstream outputFile;
    outputFile.open("data.txt", std::ios::in);

    if(outputFile.is_open()){

       char ch;
       int totalCharacter = 0;
        while(outputFile.get(ch)){

            if(ch != ' ' && ch != '\n' && ch !='\t'){
                std::cout << ch << " ";
                totalCharacter++;
            }
        }

        std::cout << "\nTotal No. of Characters = " << totalCharacter << std::endl;

        // closing file
        outputFile.close();
    }else{
        perror("Error: ");
    }

    return 0;
}