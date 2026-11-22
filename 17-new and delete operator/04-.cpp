#include <iostream>

int main() {
    int *ptr;
    int n = 5;
    
    ptr = new int[n] {1, 2, 3, 4, 5}; // Allocating memory for 5 integers

    if (ptr == NULL) {
        std::cout << "Memory allocation failed.\n";
        return 1;
    }

    // Access and manipulate the allocated memory
    for (int i = 0; i < n; i++) {
        std::cout << "ptr[" << i << "] = " << ptr[i] << "\n";
    }


    delete[] ptr;
    return 0;
}
