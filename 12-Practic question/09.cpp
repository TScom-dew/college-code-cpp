#include<iostream>
using namespace std;

class myclass{

    int arr[10] = {54, 43, 23, 15, 63, 76, 40, 69, 38, 37};
    public:

        void display(){ 
            for (int i = 0; i < 10; i++){
                for (int j = 0; j < 10; j++){
                    if(arr[i]<arr[j]){
                        int temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }
            //;
            cout << "Maximum element = " << arr[9] << endl;
            cout << "Minimum element = " << arr[0] << endl;
            cout << "2nd maximum element = " << arr[8] << endl;
        }    
};

int main(){
    
    myclass obj;

    obj.display();

    return 0;
}