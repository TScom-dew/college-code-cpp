#include<iostream>

class myClass{
    int a,b,c;
    public:
        myClass(int a, int b, int c);
        void display();
        void operator-();
};

myClass::myClass(int a ,int b, int c){
    this->a = a;
    this->b = b;
    this->c = c;
}

void myClass::display(){
    std::cout << "value of a= " << a << std::endl;
    std::cout << "value of b= " << b << std::endl;
    std::cout << "value of c= " << c << std::endl;
}

void myClass::operator-(){
    a = -a;
    b = -b;
    c = -c;
}

int main(){

    myClass obj(2, -3, 5);

    obj.display();
    //;
    std::cout << "\n";
    -obj;
    obj.display();

    return 0;
}