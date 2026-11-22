#include<iostream>
#include<vector>
#include<algorithm>

int main(){

    std::vector<float> vec = {2.3, 1.5, 3.2, 6.7, 5,4, 7.23, 8, 9, 10};

    std::cout << "Size = " << vec.size() << std::endl;

    if(!vec.empty()){
        std::cout << "Elements Before sorting : ";
        for (std::vector<float>::const_iterator it = vec.cbegin(); it != vec.cend(); it++){
            std::cout << *it << " ";
        }
    }

    std::cout << "\n";
    // Let's sort element of vector vec
    // std::sort(vec.begin(), vec.end());// it can arrange element in obly assending order
    std::sort(vec.begin(), vec.end(), std::less<>());// it will also arrange element in ascending order
    //?std::less<type>() : eg- std::less<int>(), std::less<float>(), std::less<double>()
    if(!vec.empty()){
        std::cout << "Elements after sorting : ";
        for (std::vector<float>::const_iterator it = vec.cbegin(); it != vec.cend(); it++){
            std::cout << *it << " ";
        }
    }

    std::cout << "\n";
    // lets arrange in descending order
    std::sort(vec.begin(), vec.end(), std::greater<>());
    //? std::greater<type>(): eg: std::greater<int>(), std::greater<float>()
    if(!vec.empty()){
        std::cout << "Elements after sorting in descending order : ";
        for (std::vector<float>::const_iterator it = vec.cbegin(); it != vec.cend(); it++){
            std::cout << *it << " ";
        }
    }


    return 0;
}