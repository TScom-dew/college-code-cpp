#include <iostream>

int main() {

    int arr[]={1,2,3,4,5,6,7,8,9, 10};

    std::cout << "accessing array directly using array:" << std::endl;
    for (int i = 0; i<10 ; i++)
    {
        std::cout << arr[i] << " ";
    }

    //;
    int *ptrArr = {arr};
    // int *ptrArr = new arr; // 1: why it not work
    // int *ptrArr = new int{arr[10]}; //2:  never do this
    std::cout << "\n";
    std::cout << "Accessing array element using pointer: " << std::endl;
    for (int i = 0; i < 10; i++){
        std::cout << *(ptrArr)++ << " ";
    }
        
    delete[] ptrArr;
    ptrArr = nullptr; // it is best practice

    return 0;
}