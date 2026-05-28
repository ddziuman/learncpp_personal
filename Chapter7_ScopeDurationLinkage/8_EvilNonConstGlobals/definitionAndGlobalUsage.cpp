#include <iostream>

int g_mode;

void someFunction1() {
    // ...
    if (g_mode == 4) {
        // ...
        g_mode = 3;
    }
}

void someFunction2() {
    // ...
    if (g_mode == 3) {
        // ...
    }
}

void someFunction3() {
    // ...
    g_mode = 2;
}

void someFunction4() {
    if (g_mode != 3) {
        // ...
    }
}

int main() {

    someFunction1();
    someFunction2();
    someFunction4();
    someFunction3();
    // CONCLUSION: The global usage of global variables makes program flow complex, functions become dependant on each other,
    // debugging becomes extremely difficult, because developer will need to trace back any changes of variables,
    // to find out why at the given point of time variable is actually 4 and not 3, etc.

    return 0;
}