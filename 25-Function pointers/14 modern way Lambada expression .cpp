#include<iostream>
#include<functional>


std::function sum = [](int a)
{
    return a +1;
};

int increaseOne(std::function sum(), int a){
    return sum(a) + 1;
}

int main(){

    int n = 10;
    for (int i = 0; i< n ; i++){
        
    }

    return 0;
}