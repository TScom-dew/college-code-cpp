#include <iostream>
using namespace std;

class Complex {
public:
    int real;
    int imaginary;

    Complex(int _real, int _imaginary) : real(_real), imaginary(_imaginary) {}

    // Overload the + operator to add two Complex objects
    Complex operator+(const Complex& other) {
        return Complex(real + other.real, imaginary + other.imaginary);
    }
};

/*
Complex c1(1,2);
Complex c2(3,4);

c1 + c2
 │
 │
 ▼
c1.operator+(c2)

this -----> c1
other ----> c2
*/

int main() {
    Complex c2(3, 4);
    Complex c1(1, 2);
    

    Complex result = c1 + c2; // Uses the overloaded + operator

    cout << "Result: (" << result.real << ", " << result.imaginary << ")";
    return 0;
}
