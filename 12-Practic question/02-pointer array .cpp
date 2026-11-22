#include <iostream>

int main()
{
    int size = 5;

    int* arr = new int[size];

    for (int i = 0; i < size; i++)
       {
        arr[i] = (i + 1) *2 ;
       }
    // Resize
    int newSize = 10;
    int* temp = new int[newSize];

    for (int i = 0; i < size; i++)
        temp[i] = arr[i];

    delete[] arr;

    arr = temp;
    size = newSize;

    arr[5] = 60;
    arr[6] = 70;

    for (int i = 0; i < size; i++){
        std::cout << arr[i] << " ";
    }

    delete[] arr;
}