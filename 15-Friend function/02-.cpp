#include<iostream>

class myClass_2;
class myClass_1{
    int n;

    public:
        myClass_1(int n){
            this->n = n;
        }
    private:
        friend void func(myClass_1 & obj1, myClass_2 & obj2);
};

class myClass_2{

    int m;
    public:
        myClass_2(int m){
            this->m = m;
        }
    private:
        friend void func(myClass_1 &obj1, myClass_2 &obj2);
};


void func(myClass_1 & obj1, myClass_2 & obj2){

    std::cout << "obj1 = " << obj1.n << std::endl;
    std::cout << "obj2 = " << obj2.m << std::endl;
}

int main(){
    myClass_1 obj1(5);
    myClass_2 obj2(4);

    func(obj1, obj2);
    return 0;
}