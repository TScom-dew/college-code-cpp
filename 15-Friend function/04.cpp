#include<iostream>
using namespace std;


class Number{
    int m;
    public:
        Number(int a){
            m = a;
        }
        friend void func(Number );// yahan par tabhi bina object create kiye kaam chalega jab age refernce use nhi krna hai define krte samay
        // like void func(Number & obj) : it is not good if you want to use this must
        // declare like void func(Number &obj);
        // otherwise you have to use
        // void func(Number obj); Copy value

        friend void show(Number &obj);
};

void func(Number r) {

    cout<<"Copied value : " << r.m << endl;
}

void show(Number & obj){
    cout << "Using refernce : " << obj.m << endl;
}

int main(){
    Number obj(4);

    func(obj);
    show(obj);

    return 0;
}
