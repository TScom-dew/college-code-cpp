#include<iostream>
#include<algorithm>

/*
syntax of copy:-
*   std::copy(source, range, destination);
*   source : array ,include from initial
*   range : last exclude
*   destination: array of proper size;
*/
int main(){

    int source[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    int size = 10;

    int destination1[size];// size = no. of element you want to copy

    int destination2[size];

    std::copy(source, source+10, destination1);
    std::copy(source + 5, source + 10, destination2);

    std::cout << "\nDestination 1:  ";
    for (int i = 0; i < size; i++)
    {
        std::cout << destination1[i] << " ";
    }

    std::cout << "\nDestination 2:  ";
    for (int i = 0; i < size-5; i++){
        std::cout << destination2[i] << " ";
    }

        return 0;
}