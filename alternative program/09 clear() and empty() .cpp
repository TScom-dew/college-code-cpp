#include<iostream>
#include<vector>

int main(){

    std::vector<int> numbers = {3, 2, 5, 6, 9, 7, 8, 1, 4, 10};

    std::cout << "Size = " << numbers.size() << std::endl;

    std::cout << "Before clear: ";
    if(numbers.empty()){
        std::cout << "Vector is empty." << std::endl;
    }else{
        std::cout << "Vector is not empty." << std::endl;
    }
    //;
    std::cout << "Elements : ";
    for (auto it = numbers.cbegin(); it!= numbers.cend(); it++){
        std::cout << *it << " ";
    }
    std::cout << "\n\n";
    // clearing the vector using clear();
    numbers.clear();
    std::cout << "After clear: ";
    if(numbers.empty()){
        std::cout << "Vector is empty." << std::endl;
    }else{
        std::cout << "Vector is not empty." << std::endl;
    }

    std::cout << "size = " << numbers.size() << std::endl;


    // Let's try to reuse the numbers vetor

    std::cout << "\n";
    numbers = {3, 2,5,4,1};
    std::cout << "Elements: ";
    for(std::vector<int>::const_iterator it=numbers.cbegin(); it!= numbers.cend(); it++){
        std::cout << *it << " ";
    }

    return 0;
}