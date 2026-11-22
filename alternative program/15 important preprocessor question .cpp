#include <iostream>
using namespace std;

// 1. GALAT MACRO: Isme brackets na hone ki wajah se operator precedence ki problem hoti hai.
// Agar hum SQUARE_WRONG(num + 1) likhenge, toh yeh ban jayega: num + 1 * num + 1 (jo ki galat hai).
#define SQUARE_WRONG(x) x * x

// 2. SAHI MACRO: Isme parameters ko brackets me wrap kiya gaya hai taaki pehle addition ho phir multiplication.
// Agar hum SQUARE_RIGHT(num + 1) likhenge, toh yeh ban jayega: (num + 1) * (num + 1) (jo ki bilkul sahi hai).
#define SQUARE_RIGHT(x) (x) * (x)

int main() {
    int num = 5;
    
    // Galat macro ka use (Yeh galat output dega)
    int wrong_result = SQUARE_WRONG(num + 1);
    
    // Sahi macro ka use (Yeh expected output 36 dega)
    int correct_result = SQUARE_RIGHT(num + 1);

    cout << "Wrong Result: " << wrong_result << " (Operator precedence ki wajah se)\n";
    cout << "Correct Result: " << correct_result << " (Brackets use karne ki wajah se)\n";

    return 0;
}