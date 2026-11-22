#include <iostream>

int main() {
    int *ptr;
    int n = 5;
    
    ptr = new int[n]; // allocating memory for 5 integers

    if (ptr == NULL) {
        std::cout << "Memory allocation failed.\n";
        return 1;
    }

    // access and manipulate the allocated memory
    for (int i = 0; i < n; i++) {
        ptr[i] = (i + 1) * 10;
        std::cout << "ptr[" << i << "] = " << ptr[i] << "\n";
    }
    
   delete[] ptr;

    return 0;
}
