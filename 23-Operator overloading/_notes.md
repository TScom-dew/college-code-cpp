<!-- markdownlint-disable -->

## 1. Operator Overloading

Operator Overloading is a comopile-time polynorephism feature in c++ that allows you to redefine or costomise how built-in operator (Like +, -, * ,== , << etc) behave when used with **User-define types** ( classes and struct). It provides syntatic sugar , making your custom objects as intuitive and readable to work with as native data types.

## Syntax of operator Overloading

To overload an operator, you define a special function using the ` operator ` keyword followed buy the symbol of operator you want customize.

```cpp

return_type operator symbole(parameter){
    // Customize implementation logic
}

```


## Member vs Non-member (Friend) Operators

You can implement operator overloading in two distinct ways:

| Feature  | Member function | Non-member (Friend) function |
|----------|----------------|-----------------------------|
| Declaration | Define inside the class scop. | Define outside the class scope.|
|Left operand| The calling object (` this `)| Passed exlitely as the first argument|
|Private access | Direct access to all private memebers. | Requires a  ` friend ` declaration to access private data. | 
| Implicit syntax | ` a.operator+(b) `  | `operator+(a, b) ` | 
| Best used for | Unary operators, or binary operators where the left operand is always your class (e.g., += , [], ()) | Systematic operations (e.g., Complex + int )  opr when you don't control the left hand class ( e.g., ` std::cout<<object). |
|==========================|======================|====================|


---

>[!Important] Important Rules and Regulations

while operator overloading is incredibly flexible, C++ enforces strict rules to maintain language predictability.

1. **At least one operand  must  be user-define :** You can not change how operators work on fundamental builtin types (e.g., you can not redefine ` int + int ` ).

2. **You can not invent new operators :** You are limited to the existing c++ symbol toolkit. you can not create operators like ` **  ` or ` <> ` .

3. **Precedence and associativity cannot change :**  The compilers preserve native rules (e.g., `` * always evaluate before + even if both are overloaded `).

4. **Arity can not be altered :** A binary operator must remain binary (accept two arguments ) and a unary opertor must remain unary.

5. **No implicity declaration :** if you overload ` + ` and ` = ` , c++ will not automatically combine then to create ` += `. You must implement ` operator+= ` explitly.

6. **Member-only Requirements :** The assignment ` = ` subscript   `[] ` , function call ` () `  and selection ` -> ` operators **must** be implemented as member functions.



---


## Operators That cannot Be Overloaded 
The following operators have fixed meaning bound directly into the c++ types system and **cannot** be customized.

- ` :: ` (Scope resolution operator)
- ` .  ` (Member Selection)
- ` .* ` (Memeber selection through pointer)
- ` ?: ` (Ternary Conditional operator)
- ` sizeof  ` (Object size )
- ` typeid   (Runtime types information ).




--- 

> [!Tip] Practice More 

### Unary operators (1 operand)

These operators act on a single object (like ` -object ` or ` ++object` ). Because they act on the object itself, they take *Zero parameters* when written as member functions.

>  see , 01 operator- .cpp
>  02 operator -- .cpp
> 03- operator ++ .cpp



### Binary oprators (2 operand)
These operators work with two elements ( like ` a + b ` or ` a == b ` ). When written as member function, the left side (a) is explicitly the calling object , so you only pass one parameter ( the right side b) .


> see 
> All program 4 to 10  for binary operator overloading



### Stream operator (input / output)

oerator like ` <<  ` (print) and ` >> ` (read) have a strict rule: **the left side is always a stream object** ( ` std::cout ` or  ` std::cin `) ,  not your class. Because your cannot modify the standard c++ library code, these **Must be written as Non-Member (friend) functions and take two parametres.


> see 
> example prrogram from 11 to 