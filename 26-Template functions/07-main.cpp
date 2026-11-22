#include<iostream>
#include<vector>
#include<algorithm>

/*Standard template library
*/
int main(){

    std::vector<int> vecArr;

    std::cout << "Size = " << vecArr.size() << std::endl;

    // lets enter 5 element to vector
    int a;
    for(int i=0; i< 5 ; i++){
        std::cout << "Enter element " << i + 1 << " : ";
        std::cin >> a;
        vecArr.push_back(a);
    }

    std::cout << "\nAfter entering 5 elements : \n";
    std::cout << "size = " << vecArr.size() << "\n";
    std::cout << "Entered Elements : ";
    for(int ele : vecArr){
        std::cout << ele << " ";
    }

    // sorting entered element
    std::sort(vecArr.begin(), vecArr.end());
    std::cout << "\nSorted array in increasing: ";
    for(int ele: vecArr){
        std::cout << ele << " ";
    }

    // sorting in reverse order
    std::reverse(vecArr.begin(), vecArr.end());

    std::cout << "\nSorted array in decreasing : ";
    for(int ele: vecArr){
        std::cout << ele << " ";
    }

    // array can be clear
    vecArr.clear();
    std::cout << "\nNow array is clear : " << vecArr.size() << "\n";
    return 0;
}

/*
so studying template is also very important to understant template library */