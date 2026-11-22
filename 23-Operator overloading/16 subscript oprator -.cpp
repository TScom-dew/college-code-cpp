#include<iostream>

class myclass{

    int arr[5];

    public:
        myclass(){
            for (int i = 0; i < 5;  i++){
                arr[i] = i + 1;
            }
        }

        int operator[](int index)const{
            return arr[index];
        }
};
int main(){
    myclass obj;
    std::cout << "obj[0] = " << obj[0] << "\n";
    std::cout << "obj[1] = " << obj[1] << "\n";

    return 0;
}