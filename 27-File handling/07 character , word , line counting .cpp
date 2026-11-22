#include<iostream>
#include<fstream>
#include<string>

int main(){

    // opening file for reading
    std::ifstream outputFile;
    outputFile.open("data.txt", std::ios::in);

    if(outputFile.is_open()){

        int sumofCharacter = 0;
        std::string line;
        int lineCount = 0;
        int lineSize = 0;
        std::string word;
        int wordCount = 0;

        while (std::getline(outputFile, line)){
            lineSize = line.size();
            lineCount++;
            for(int i=0; i<lineSize ; i++){
                if(line[i]!=' ' && line[i] !='\n' && line[i] != '\t'){
                    sumofCharacter++;
                }
            }            
        }

        outputFile.clear();
        outputFile.seekg(0, std::ios::beg);

        while((outputFile >> word)){
            if(word == " "){
                continue;
            }
            wordCount++;
        }

        std::cout << "No. of characters = " << sumofCharacter << "\n";
        std::cout << "No. of lines = " << lineCount << '\n';
        std::cout << "No. of words = " << wordCount << "\n";

        // closing the file
        outputFile.close();
    }else{
        perror("Error: ");
    }

    return 0;
}