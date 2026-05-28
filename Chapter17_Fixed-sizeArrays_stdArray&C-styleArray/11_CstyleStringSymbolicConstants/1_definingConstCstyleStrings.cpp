#include <iostream>

int main() {
    const char name[] {"Alex"};     // const C-style string, initialized with C-style string literal
    const char* color {"Orange"};   // pointer-to-const C-style string literal
    const char* color2 {"Orange"};

    // [DEFINED in standard]
    // case #1: "Alex" is a c-style string literal (static-duration const c-style char array), put in some read-only memory.
    // Then 'name' is another c-style string (char array), of 5 characters, copying value from "Alex"

    // [IMPLEMENTATION-DEFINED]
    
    // case #2: "Orange" is a c-style string literal (static-duration const c-style char array), put in some read-only memory.
    // Then 'color' is a pointer initialized with the address of the first "Orange" character ("O")

    // case #3: 'color2' is initialized with the address of already existing "Orange" first character
    // (pointing to the same char as 'color')



    return 0;
}