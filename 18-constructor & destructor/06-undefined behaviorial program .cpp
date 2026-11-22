#include<iostream>
#include<string>
using namespace std;

class myclass{

    int rollno;
    string name;
    public:
        myclass() = default;
        myclass(int rollno, string name){
            this->rollno = rollno;
            this->name = name;
        }

        void setData(int _roll, string _name){
            rollno = _roll;
            name = _name;
        }

        void display(){
            cout << endl;
            cout << "Name : " << name << endl;
            cout << "Roll Number : " << rollno << endl;
        }

        ~myclass(){
            cout << "Destructor called!" << endl;
        }
};

int main(){

    myclass *obj= new myclass(202, "Ramesh Kumar");
    obj->display();
    // delete obj;
    // if delete here obj
    //! then calling delted memory address it 
    //! undefined behavior and dengaling pointer
    obj->setData(202, "Ashlok Kumar");
    obj->display();

    delete obj;// here object is deleted so destructor call
    cout << "Done!" << endl;
    return 0;
}

