
#include "help.h"

int main(){
    myClass obj1(1, 3);

    obj1.show();

    //;
    myClass obj2;
    obj2.setData(2, 5);
    obj2.show();

    //
    obj2.setData();
    obj2.show();

    return 0;
}