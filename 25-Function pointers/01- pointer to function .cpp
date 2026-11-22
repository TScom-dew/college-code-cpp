#include<iostream>

void sum(int x , int y){
    std::cout << "Sum = " << x + y << "\n";
}

typedef void (*funcptr)(int, int);
int main(){

    funcptr ptr;
    ptr = &sum;
    ptr(1, 3);

    return 0;
}