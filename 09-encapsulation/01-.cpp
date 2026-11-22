#include<iostream>

// defining data member and function in 
// same block , it is the concept of oop named
// Encapsulation

template<typename T>
class myclas{
    T n, m;
    public:
    
        myclas()=default;
        void setData(T n, T m){
            this->n = n;
            this->m = m;
        }
        void compare(){
            if(n>m){
                std::cout << n << " is greater than " << m << ".\n";
            }else if(m>n){
                std::cout << m << " is greater than " << n << ".\n";
            }else{
                std::cout << n << " and " << m << " both are equal.\n";
            }
        }
};
int main(){

    myclas<int> obj;
    obj.setData(3, 5);

    obj.compare();

    return 0;
}