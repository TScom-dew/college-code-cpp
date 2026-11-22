#include<bits/stdc++.h>

class myclass{

    std::string name;

    friend std::istream &operator>>(std::istream &CIN, myclass &obj);
    friend std::ostream &operator<<(std::ostream &COUT, const myclass &obj);
};

/*
! Sirf output ke time hi CONST use krna hai kyonki yahan koi naya data re-write krna nhi sirf console pe print krna hai 

! Aur input ke time obj me kuchh aur hota hai aur use sahi data re-write krna hota hai to vahane pe CONST  use krne par galat ho jayega*/

std::istream &operator>>(std::istream &CIN,  myclass &obj){

    std::cout << "Enter your name : ";
    // CIN >> obj.name;
    std::getline(CIN, obj.name);

   
    return CIN;
}
std::ostream &operator<<(std::ostream &COUT, const myclass &obj){

    COUT << obj.name;

    return COUT;
}

int main(){

    myclass obj1, obj2, obj3, obj4, obj5;

    // std::cout << "Enter your name : ";
    std::cin >> obj1 >> obj2>>obj3>>obj4>>obj5;

    std::cout << "\n";
    std::cout << "\nName1 : " << obj1 << "\nName2 : " << obj2 << "\nName3 : " << obj3 << "\nName4 : " << obj4 << "\nName5 : " << obj5 << "\n";

    return 0;
}

/*

Enter your name : A K
Enter your name : B K
Enter your name : C K
Enter your name : D K
Enter your name : E K


Name1 : A K
Name2 : B K
Name3 : C K
Name4 : D K
Name5 : E K
*/