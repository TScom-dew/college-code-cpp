#include<iostream>
#include<cstring>

template<typename T >
void add(T a , T b){
    std::cout << "first\n";
    std::cout << "Result = " << a + b << "\n";
}

template<>
void add(const char* a, const char *b){
   
    size_t size = std::strlen(a) + std::strlen(b) + 1;

    char *result = new char[size];

    std::strcat(result, a);
    std::strcat(result, b);
    std::cout << "second\n";
    std::cout << "Result = " << result << "\n";

    delete[] result;
}

int main(){

    add(3, 5);
    add("Ashlok", "kumar");

    add(std::string("Ashlok"), std::string("kumar"));

    
    return 0;
}