#include<iostream>

extern "C" {
    int add(int a, int b) {
        return a + b;
    }
}

int main(){

    std::cout << "3+4 = " << add(3, 4) << std::endl;

    return 0;
}
/*
    ============================================================
                    extern "C" in C++
    ============================================================

    extern "C" tells the C++ compiler to use C language linkage
    for the function(s) declared/defined inside the block.

    The main purpose is C/C++ interoperability.

    IMPORTANT:
    extern "C" does NOT convert C++ code into C code.

    It mainly affects how the function is represented and linked
    by the compiler/linker.

    ------------------------------------------------------------
    WHY DO WE NEED IT?
    ------------------------------------------------------------

    C++ supports function overloading:

        int add(int, int);
        double add(double, double);

    Because of function overloading, C++ generally uses
    "name mangling" to distinguish different functions.

    C does not support C++-style function overloading and
    generally uses simpler external function names.

    extern "C" tells C++:

        "Use C language linkage for this function."

    This is useful when:

        C code/library  <---->  C++ code

    needs to communicate.

    ------------------------------------------------------------
    IMPORTANT:
    ------------------------------------------------------------

    In this particular program, extern "C" is NOT necessary.

    Everything is written in the same C++ source file, and there
    is no C library involved.

    We are using extern "C" here only to demonstrate the concept.
*/


/*
    ============================================================
                    C LANGUAGE LINKAGE
    ============================================================

    Everything inside this block has C language linkage.

    The function is still being compiled by the C++ compiler.
    extern "C" does NOT mean that this becomes a C function.

    It mainly specifies the linkage convention used for the
    function.
*/

extern "C" {

    /*
        add() is a normal function that accepts two integers
        and returns their sum.

        Because it is inside extern "C", it has C linkage.
    */

    int add(int a, int b) {

        // Add the two numbers and return the result.
        return a + b;
    }
}


/*
    ============================================================
                            main()
    ============================================================

    Program execution starts from main().
*/

int main() {

    /*
        Calling the add() function.

        add(3, 4)

        a = 3
        b = 4

        Therefore:

            3 + 4 = 7

        The returned value (7) is sent to std::cout.
    */

    std::cout << "3+4 = " << add(3, 4) << std::endl;


    /*
        return 0 means that the program finished successfully.
    */

    return 0;
}


/*
    ============================================================
                     ADVANTAGES / PROS
    ============================================================

    1. C/C++ interoperability
       --------------------------------
       Allows C++ programs to communicate with C libraries
       and C APIs.

    2. Reuse existing C libraries
       --------------------------------
       You don't need to rewrite an old C library in C++.

    3. Useful in system programming
       --------------------------------
       C is heavily used in operating systems, low-level
       libraries, drivers, and other system software.

    4. Useful in embedded/IoT development
       --------------------------------
       Hardware drivers and low-level APIs are often written
       in C, while application logic may be written in C++.

    5. C-compatible API
       --------------------------------
       A C++ library can expose selected functions through
       a C-compatible interface.


    ============================================================
                     DISADVANTAGES / CONS
    ============================================================

    1. No normal C++ function overloading at the C interface.

       C++:

           int add(int, int);
           double add(double, double);

       C does not support this kind of overloading.

    2. C-compatible interfaces should generally use
       C-compatible data types.

       For example:

           int
           float
           double
           char*
           structs

       are commonly suitable.

       C++-specific types such as:

           std::string
           std::vector
           C++ classes
           templates

       should not simply be exposed as a C API.

    3. ABI compatibility can still be an issue.

       extern "C" solves the language-linkage/name-mangling
       part, but it does not automatically solve every
       compatibility problem between different compilers,
       platforms, calling conventions, data layouts, etc.


    ============================================================
                     WHERE SHOULD WE USE IT?
    ============================================================

    Use extern "C" when there is a C/C++ boundary.

    Common situations:

        1. C library + C++ application

        2. Existing C API used by C++

        3. Operating-system/system APIs

        4. Embedded systems

        5. IoT/hardware libraries

        6. C-compatible library interfaces


    ============================================================
                    WHERE NOT TO USE IT?
    ============================================================

    If you are writing a normal C++ application and there is
    no C interoperability requirement, you normally don't need
    extern "C".

    For example, this is enough:

        int add(int a, int b) {
            return a + b;
        }


    ============================================================
                    IMPORTANT MEMORY TRICK
    ============================================================

    Don't remember:

        extern "C" = C code

    Instead remember:

        extern "C" = C language linkage

    In simple words:

        "I am writing C++, but I want this function's external
         linkage/interface to follow C linkage rules."


    ============================================================
                         REAL-WORLD IDEA
    ============================================================

        C Library
            |
            |  C linkage
            v
       extern "C"
            |
            v
       C++ Application

    This is where extern "C" becomes useful.
*/