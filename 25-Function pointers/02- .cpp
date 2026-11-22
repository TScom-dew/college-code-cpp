#include<iostream>

int add(int x, int y){
    return x + y;
}

int main(){

    int (*ptr)(int, int) = add;

    std::cout << "4 + 5 = " << ptr(4, 5) << "\n";
    std::cout << "4 + 5 = " << (*ptr)(4, 5) << "\n";

    return 0;
}