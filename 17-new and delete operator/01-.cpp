#include <iostream>

int main() {

    // -----------------------------
    // STACK MEMORY
    // -----------------------------
    // 'value' is a normal local variable.
    // It is stored in the stack memory.
    int value = 10;

    // -----------------------------
    // HEAP MEMORY
    // -----------------------------
    // 'new int(value)' creates a NEW integer in the heap.
    // It copies the value (10) into the new memory.
    //
    // NOTE:
    // ptr DOES NOT point to 'value'.
    // ptr points to a completely different integer stored in the heap.
    int* ptr = new int(value);

    std::cout << "=========== STACK VARIABLE ===========" << std::endl;
    std::cout << "value          = " << value << std::endl;
    std::cout << "&value         = " << &value << std::endl;

    std::cout << "\n=========== HEAP VARIABLE ===========" << std::endl;
    std::cout << "*ptr           = " << *ptr << std::endl;
    std::cout << "ptr            = " << ptr << std::endl;

    std::cout << "\n=========== COMPARISON ===========" << std::endl;

    if (&value == ptr)
        std::cout << "Both addresses are SAME." << std::endl;
    else
        std::cout << "Both addresses are DIFFERENT." << std::endl;

    std::cout << "\nReason:" << std::endl;
    std::cout << "value is stored in STACK memory." << std::endl;
    std::cout << "new int(value) creates another integer in HEAP memory." << std::endl;
    std::cout << "Only the VALUE (10) is copied, not the address." << std::endl;

    // -----------------------------
    // Free the dynamically allocated memory
    // -----------------------------
    delete ptr;

    // Avoid dangling pointer
    ptr = nullptr;

    std::cout << "\n=========== AFTER DELETE ===========" << std::endl;

    if (ptr == nullptr)
        std::cout << "Pointer is nullptr. Heap memory has been released safely."
                  << std::endl;
    else
        std::cout << "Pointer still contains an address." << std::endl;

    return 0;
}