<!-- markdownlint-disable -->

## Function Pointer

In C++, function pointer is variable that stores the memory address of an executable function instead of data value,
This allow you to pass function as arguments to other fuction (callbacks) or call differnt function at runtime.

### 1.Basic Syntax
The general syntax for declaring a function pointer requiring the pointer name in parentheses to disguish it from a function that return a pointer.

```cpp
    return_type (* pointer_name)(parametr);

```
Example:- 

```cpp
    int (*funcptr)(int , int); // Correct pointer to function
    int *funcptr(int , int );//  Incorrect : This declares a 
    //function that return an int*
```

### 2. Referencing & Dereferencing

When  assigining s function to pointer , you can use the function name directly(it automatically deacay into memory address) or eplicitly use  the address of operator (&). Similarly, You can call the function call syntax or by explicitly dereferncing the pointer.

```cpp
#include<iostream>

int add(int a, int b){
    return a+b;
}

int main(){
    // assignment (Referencing)
    int (*ptr)(int , int )=add; // or =& add;


    // calling the function (Dereferncing)
    std::cout<<ptr(5,3)<<"\n;"; // output : 8 (Implicit / Preferred syntax)
    std::cout<<(*ptr)(5,3)<<"\n"; // output : 8 (Explicit syntax)

    return 0;
}
```


### Common Use cases

- Passing functions as Arguments(Callbacks)
- Making cleaner with ` typedef `  Or ` usig `
  ```cpp
    /* TRaditional c- style*/
    typedef int (*operation)(int , int );

    /* Modern c++ type using alise (recomemded )*/
    using Operation = int(*)(int , int );

    Operation myOp=add;

  ```

##  4. Modern C++ Alternatives (Recommended)
While raw C-style function pointers work, modern C++ offers safer and more powerful features under the ` <functional>  ` header:

- std::function: A type-safe wrapper that can hold any callable object (functions, lambdas, or functors).
- Lambdas: Anonymous inline functions that can be passed directly.

```cpp
#include <iostream>
#include <functional> // Required for std::function

int multiply(int a, int b) { return a * b; }

int main() {
    // std::function syntax: std::function<return_type(parameter_types)>
    std::financial_function std::function<int(int, int)> op = multiply;
    std::cout << op(4, 5) << std::endl; // Output: 20

    // Using it with a lambda expression
    op = [](int a, int b) { return a - b; };
    std::cout << op(10, 4) << std::endl; // Output: 6
}
```