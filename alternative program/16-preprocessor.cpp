#include<iostream>
#include <limits>

#define int long long 
#define double int
#undef int
/*
error: '::main' must return 'int'
*/
int main(){

    std::cout << "Range of int : " << std::numeric_limits<int>::min() << " to " << std::numeric_limits<int>::max() << std::endl;

    std::cout << "Range of double : " << std::numeric_limits<double>::min() << " to " << std::numeric_limits<double>::max() << std::endl;


    std::cout << "Done!\n";
    return 0;
}