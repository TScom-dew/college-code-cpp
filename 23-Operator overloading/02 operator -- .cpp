#include<iostream>

class myclass{

    int x, y;
    public:
        void getData();
        void display();
        void operator--();
};

void myclass::getData(){
    std::cout << "Enter value of x : ";
    std::cin>>x;
    std::cout << "Enter value of y : ";
    std::cin>>y;
}

void myclass::display(){
    std::cout << "\n";
    std::cout << "value of x = " << x << std::endl;
    std::cout << "value of y = " << y << std::endl;
}

void myclass::operator--(){
    x = --x;
    y = --y;
}

int main(){

    myclass obj;
    obj.getData();

    std::cout << "\nBefore operator overloading : ";
    obj.display();

    --obj;

    std::cout << "\nAfter operator overloading : ";
    obj.display();

    return 0;
}

/*
with object return: 

#include<iostream>

class myclass{

    int x, y;
    public:
        void getData();
        void display();
        myclass operator--();
};

void myclass::getData(){
    std::cout << "Enter value of x : ";
    std::cin>>x;
    std::cout << "Enter value of y : ";
    std::cin>>y;
}

void myclass::display(){
    std::cout << "\n";
    std::cout << "value of x = " << x << std::endl;
    std::cout << "value of y = " << y << std::endl;
}

myclass myclass::operator--(){

    myclass t;
    t.x = --x;
    t.y = --y;
    return t;
}

int main(){

    myclass obj;
    obj.getData();

    obj.display();

    obj = --obj;

    obj.display();

    return 0;
}

*/