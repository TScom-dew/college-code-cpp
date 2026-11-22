#include<iostream>
#include<fstream>
/*
std::ios::ate => it opens the files and moves the read/write pointer to
the at end immediately;
*/

int main(){

    // opening file std::ios::ate read mode
    std::ifstream file1;
    file1.open("data.txt", std::ios::ate);

    if(file1.is_open()){
        std::cout << "File position : " << file1.tellg() << std::endl;
        file1.close();
    }else{
        perror("Error :");
    }

    // std::ios::ate in write mode
    std::ofstream file2;
    file2.open("data.txt", std::ios::ate);

    std::cout << "File position : " << file2.tellp() << std::endl;

    return 0;
}

