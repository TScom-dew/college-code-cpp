#include<iostream>
#include<limits>

template<typename T, size_t size=0>
class myArray{

    T arr[size];
    public:
        myArray() = default;
        void setData(){

            std::cout << "Enter " << size << " element\n";

            for (int i = 0; i < size; i++)
            {
                std::cout << "Enter " << i << "th element of arr : ";
                while(true){
                    std::cin >> arr[i];
                    if(std::cin.fail()){
                        std::cout << "Invalid input : ";
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                        continue;
                    }
                    break;
                }
            }
            
        }


        // showing entered data

        void display(){
            std::cout << "\nDisplaying Entered data: ";
            for (int i = 0; i<size; i++){
                std::cout << arr[i] << " ";
            }
            std::cout << "\n";
        }

        // sorting

        void sortingArray(){

            for(int i=0; i< size ; i++){
                for (int j = 0; j < size; j++)
                {
                    if(arr[i]<arr[j]){
                        int temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }

            //;
            std::cout << "\nDisplaying sorted data: ";
            for (int i = 0; i<size; i++){
                std::cout << arr[i] << " ";
            }
            std::cout << "\n";
            
        }
};


int main(){


    myArray<int, 10> obj;
    obj.setData();

    obj.display();

    obj.sortingArray();

    return 0;
}