#include <iostream>

void greetEnglish() {
     std::cout << "Hello!\n"; 
}
void greetSpanish() { 
    std::cout << "¡Hola!\n"; 
}

// Function that accepts a function pointer as a parameter
void runGreeting(void (*greetingFunction)()) {
    greetingFunction(); // Execute the passed function
}

int main() {
    runGreeting(greetEnglish); // Passes greetEnglish
    runGreeting(greetSpanish); // Passes greetSpanish
}