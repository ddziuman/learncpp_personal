#include <iostream>
#define PASS

int main() {
    // ';' in C++ is not only a statement delimiter, but also a NULL statement in itself.
    // NULL statement is a statement that effectively does nothing, but suits as a placeholder for future implementation
    // NULL statement can be accidentaly placed where it was not intended to and break program logic:

    int a {5};
    if (a > 10);
        std::cout << "a > 10 period\n";
    
    // This could be avoided by making explicit macro specifically for such placeholders
    // Unnamed macros are anyway going to be removed by preprocessor, and trailing null statement ';' is going to stay 
    if (a > 1) {
        PASS;
    } else if (a > 10) {
        PASS;
    } else if (a > 100) {
        PASS;
    }

    return 0;
}