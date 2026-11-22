#include<iostream>


int addOne(int a ){
    return a + 1;
}
int addTwo(int a ){
    return a + 2;
}
int addThree(int a){
    return a + 3;
}

int add(int a, int b){
    return a + b;
}
int main(){

    typedef  int (*Operation)(int, int);

    Operation myop = add;

    std::cout << "sum = " << myop(3, 4) << std::endl;

    return 0;
}