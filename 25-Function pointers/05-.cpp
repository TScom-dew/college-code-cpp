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

int main(){

    typedef  int (*Operation)(int);

    Operation myop[] = {addOne, addTwo,  addThree};

    std::cout << "myop[0](1) = " << myop[0](1) << std::endl;
    std::cout << "myop[1](1) = " << myop[1](1) << std::endl;
    std::cout << "myop[2](1) = " << myop[2](1) << std::endl;

    return 0;
}