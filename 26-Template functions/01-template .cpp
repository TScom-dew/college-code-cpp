#include<iostream>
#include<typeinfo>
#include<string>
/*
Template is a like blueprint that can handle different type of data processing */
template<class T>
void add(T a , T b){
    std::cout << "Sum = " << a + b << " : type-  " << typeid(a+b).name() << std::endl;
}


int main(){


   // explicit calling
   add<int>(2,4);

   // emplicit calling
   add(4, 4);

   std::cout<<"\nFor Double type value \n";
   add(2.3, 4.1);

   std::cout << "\nFor Float type value \n";
   add(2.5f, 4.3f);

   std::cout << "\nFor String type value \n";
   add(std::string("VBU"), std::string(" - BCA"));

   return 0;
}