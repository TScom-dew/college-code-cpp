#include<iostream>
#include<vector>
#include<algorithm>// max and min

int main(){

    std::vector<int> vec= {1, 3, 4, 5, 7, 2};
    std::vector<int> vec1(5); // it creates container of 5 element and by default 0 initialized;

    std::vector<int> vec2(5, 10); // it creates container of 5 elements by default initializing 10;

    std::cout << "size of vec = " << vec.size() << std::endl;
    std::cout << "Elements of vec : ";
    for (int i = 0; i<vec.size(); i++){
        std::cout << vec[i] << " ";
    }
    std::cout << "\nsize of vec1 = " << vec1.size() << std::endl;
    std::cout << "Elements of vec1 : ";
    for (int i = 0; i<vec1.size(); i++){
        std::cout << vec1[i] << " ";
    }
    std::cout << "\nsize of vec2 = " << vec2.size() << std::endl;
    std::cout << "Elements of vec2 : ";
    for (int i = 0; i<vec2.size(); i++){
        std::cout << vec2[i] << " ";
    }

    //;
    std::cout << "\n\n==Arr for practice different features=============\n";
    std::vector<int> arr;

    std::cout << "size of arr: " << arr.size() << std::endl;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);
    arr.push_back(50);
    std::cout << "after pusig 5 elements to arr: ";
    for (int i = 0; i < arr.size(); i++){
        std::cout << arr[i] << " ";
    }
    arr.pop_back(); // pop_back();
    std::cout << "\nafter popig last elements to arr: ";
    for (int i = 0; i < arr.size(); i++){
        std::cout << arr[i] << " ";
    }

    std::cout << "\n\n======Iterator==========\n";
    // iterator;
    std::cout << "\nIterator: ";
    for (std::vector<int>::iterator it = arr.begin(); it != arr.end(); it++){
        std::cout << *it << " ";
    }
    // reversiterator
    std::cout << "\nReverse Iterator: ";
    for (std::vector<int>::reverse_iterator it = arr.rbegin(); it != arr.rend(); it++){
        std::cout << *it << " ";
    }
    // counst iterator
    std::cout << "\nCounts Iterator: ";
    for (std::vector<int>::const_iterator it = arr.cbegin(); it!=arr.cend(); it++){
        std::cout << *it << " ";//? here it can not be update it is readonly
    }

    std::cout << "\nCounts Reverse Iterator: ";
    for (std::vector<int>::const_reverse_iterator it = arr.crbegin(); it!=arr.crend(); it++){
        std::cout << *it << " ";//? here it is readonly value
    }

    std::cout << "\n";
    // back element
    std::cout << "\nBack element : " << arr.back() << std::endl;
    // front element
    std::cout << "Front element : " << arr.front() << std::endl;
    // max element
    std::cout << "Max element in array : " << *std::max_element(arr.begin(), arr.end()) << std::endl;
    std::cout << "Index of Max element in array : " << std::distance(arr.begin(), std::max_element(arr.begin(), arr.end())) << std::endl;
    // min element
    std::cout << "Min element in array : " << *std::min_element(arr.begin(), arr.end()) << std::endl;
    std::cout << "Index of Min element in array : " << std::distance(arr.begin(), std::min_element(arr.begin(), arr.end())) << std::endl;

    // another way of finding maxmin element in array
    std::cout << "\n\n====Another way of finding \nmaxmin element in array\t======\n";
    if(!arr.empty()){

        auto [min_it, max_it] = std::minmax_element(arr.begin(), arr.end());

        std::cout << "min element : " << *min_it << std::endl;
        std::cout << "max element : " << *max_it << std::endl;
    }

    /*
    ?clear(); 
        ->arr.clear(), to clear arr
    ?empty();
         -> arr.empty(), if array is empty then it return true otherswise false;
    ?at(); 
        ->  arr.at(index) , To access element using idex we can also use  Square bracket ([]);
    ?insert(); 
        syntax -> arr.insert(index, values);

    ?erase:-
        arr.erae(index); -> it will delete only one element, eg: arr.erase(arr.begin+5);
        arr.erase(startPosition, endPosition) -> it will delete a range off value

    ?find()
            *   #include <algorithm>  // Required for std::find
            *   auto it = std::find(vectorName.begin(), vectorName.end(), value);
            *   This function returns the adress of the element
            *   If element not fount return garbage value






    */
    return 0;
}