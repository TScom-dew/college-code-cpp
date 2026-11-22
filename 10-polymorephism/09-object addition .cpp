#include<iostream>
#include<vector>

class myClass{
    std::vector<int> arr;
    int n;

    public:
        myClass(){ n = 0; arr.resize(n); };

        void getData(){
            std::cout << "Enter size of arr: ";
            std::cin >> n;

            arr.resize(n);
            std::cout << "Enter " << n << " elemets for array.\n";
            for (int i = 0; i < n; i++){
                std::cin >> arr[i];
            }
        }

        //;

        void displayData(){
            std::cout<<"\nArray element : ";
            for (std::vector<int>::iterator it = arr.begin() ; it != arr.end() ; it++){
                std::cout << *it << " ";
            }
            
        }

};
int main(){

    myClass obj;
    obj.getData();

    obj.displayData();
    return 0;
}