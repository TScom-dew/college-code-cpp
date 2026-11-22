#ifndef FIND_H
#define FIND_H
#include<iostream>

template <typename T>
class Number{
    
    private:
        T num[3];
        int number;

        void check_largest(T num[] , T size){
            for (size_t i = 0; i < size; i++){
                for (size_t j = 0; j < size; j++){
                    if(num[i]>num[j]){
                        T temp = num[i];
                        num[i] = num[j];
                        num[j] = temp;
                    }
                }
            }
    
            for (size_t i = 0; i < size; i++){
                std::cout << num[i] ;
            }
        }

        void check_smallest(T num[] , T size){
            for (size_t i = 0; i < size; i++){
                for (size_t j = 0; j < size; j++){
                    if(num[i]<num[j]){
                        T temp = num[i];
                        num[i] = num[j];
                        num[j] = temp;
                    }
                }
            }

            for (size_t i = 0; i < size; i++){
                std::cout << num[i];
            }
        }
    public:
        Number() = default;
        void setNumber(T number){
            this->number = number;
            int temp = 0;
            while(number>0){
                temp++;
                static int t = 0;
                int r = number % 10;
                num[t++] = r;
                number /= 10;
            }
            if(temp!=3){
                std::cout << "Invalid number. Please enter 3 digits number!\n";
                std::exit(1);
            }else{
                temp = 0;
            }
        }

        void resultDisplay(){
            std::cout << "Largest number: ";
            check_largest(num, 3);
            std::cout << "\n";
            std::cout << "Smallest number: ";
            check_smallest(num, 3);
        }

};




#endif