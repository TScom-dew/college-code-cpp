#include<iostream>
using namespace std;
class myclass{

    float marks[5];
    auto calculateAvg(){
        float sum = 0;
        for (size_t i = 0; i < 5; i++){
            sum += marks[i];
        }

        return sum / 5;
    }

    public:
        void setMarks(){

            for (int i = 0; i < 5; i++){
                cout << "Enter marks of subject-" << i + 1<<" : ";
                cin >> marks[i];
            }
        }

        void display(){
            cout << "Average Marks = " << calculateAvg() << endl;
        }
};

int main(){

    myclass obj;
    obj.setMarks();
    obj.display();

    return 0;
}