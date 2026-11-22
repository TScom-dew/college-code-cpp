#ifndef CHECK_H
#define CHECK_H
#include<iostream>
#include<limits>

template <typename T>
class Number{
    
    private:
    T num[3];

    void check_larger(T *num){
        for (size_t i = 0; i < 3; i++){
            for (int j = 0; j <3; j++){
                if(num[i]<num[j]){
                    T temp = num[i];
                    num[i] = num[j];
                    num[j] = temp;
                }
            }
        }

        for (int i = 0; i < 3; i++){
            std::cout << num[i] << " ";
        }
    }

    public:
        Number() = default;

        void setNumber(T num1,T num2, T num3){
            num[0] = num1;
            num[1] = num2;
            num[2] = num3;
        }

        void resultDisplay(){
            check_larger(num);
        }

        //validation

        void validation(){
            if(std::cin.fail()){

                std::cout << "Invalid input, try again!" << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        
                std::exit(1);
            }
        }
};


#endif
