#include<iostream>
#include <vector>
#include<algorithm>

class myArray{
    int size = 0;
    std::vector<int> arr;
    public:
            myArray(int size){
                arr.resize(size);
                this->size = size;
            }

            void setData(){
                std::cout << "Enter " << size << " arr elements\n";
                for (int i = 0; i < arr.size(); i++){
                    std::cin >> arr[i];
                }
            }

            void display(){
                std::cout << "\nDisplaying array element: ";
                for (int x : arr){
                    std::cout << x << " ";
                }
            }

            void sortArray(){
                sort(arr.begin(), arr.end());
                std::cout << "\nDisplaying sorted array element: ";
                for (int x : arr){
                    std::cout << x << " ";
                }
            }

            void max_min(){
                std::cout << "\n";
                std::cout << "Max element = " << *std::max_element(arr.begin(), arr.end()) << std::endl;

                std::cout<<"Min element = "<< *std::min_element(arr.begin(), arr.end()   );

            }
};

int main(){

    myArray obj(10);

    obj.setData();

    obj.display();

    //
    obj.sortArray();

    //;
    try{
        obj.max_min();
    }catch(const char* ex){
        std::cout << "exception = " << ex << std::endl;
    }

    return 0;
}