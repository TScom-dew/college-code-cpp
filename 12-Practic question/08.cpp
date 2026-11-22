#include<iostream>
using namespace std;

class myclass{

    int arr[10] = {1, 4, 2, 5, 3, 6, 0, 9, 8, 7};
    public:

        void display(){            
            for (int i = 0; i < 10; i++){
                cout << arr[i] << " ";
            }
        }
    
        void sortArray(){
            for (int i = 0; i < 10; i++){
                for (int j = 0; j < 10; j++){
                    if(arr[i]<arr[j]){
                        int temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }
        }
        
};

int main(){
    myclass obj;
    cout << "\nOriginal Array: ";
    obj.display();
    cout << "\nSorted Array : ";
    obj.sortArray();
    obj.display();

    return 0;
}