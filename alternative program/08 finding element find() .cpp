#include<iostream>
#include<vector>
#include<algorithm>

int main(){

    // vector
    std::vector<int> vec = {2, 1, 3, 5, 7, 6, 4, 9, 8, 10};

    // std::vector<int>::iterator target = std::find(vec.begin(), vec.end(), 7); // it can also work
    auto target = std::find(vec.begin(), vec.end(), 7);

    // std::cout << "ele = " << *target << std::endl;
    //! Best way of checking that element found or NOT
    if((target!=vec.end())){
        // Found: Calculate the index by subtracting begin() from the iterator
        std::cout << "index = " << target-vec.begin() << std::endl;
        std::cout << "Element = " << *target << std::endl;
    }else{
        std::cout << "Element not found!" << std::endl;
    }

    //

    return 0;
}