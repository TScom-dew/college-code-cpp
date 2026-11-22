#include<iostream>

class myclass{
    int x, y;

    public:
        void getData();
        void display();
       void operator++();
};

void myclass::getData(){
    std::cout << "Enter value of x : ";
    std::cin >> x;
    std::cout << "Enter value of y : ";
    std::cin >> y;
}


void myclass::display(){
    std::cout << "\n";
    std::cout << "value of x = " << x << std::endl;
    std::cout << "value of y = " << y << std::endl;
}
void myclass::operator++(){
    x = ++x;
    y = ++y;
}

int main(){

    myclass obj;
    obj.getData();

    std::cout << "\nBefore operator overloading : ";
    obj.display();

    ++obj;

    std::cout << "\nAfter operator overloading : ";
    obj.display();

    return 0;
}

/*


#include<iostream>

class myclass{
    int x, y;

    public:
        void getData();
        void display();
        myclass operator++();
};

void myclass::getData(){
    std::cout << "Enter value of x : ";
    std::cin >> x;
    std::cout << "Enter value of y : ";
    std::cin >> y;
}


void myclass::display(){
    std::cout << "\n";
    std::cout << "value of x = " << x << std::endl;
    std::cout << "value of y = " << y << std::endl;
}
myclass myclass::operator++(){
    myclass temp;
    temp.x = ++x;
    temp.y = ++y;
    return temp;
}

int main(){

    myclass obj;
    obj.getData();

    std::cout << "\nBefore operator overloading : ";
    obj.display();

    obj = ++obj;

    std::cout << "\nAfter operator overloading : ";
    obj.display();

    return 0;
}
    */