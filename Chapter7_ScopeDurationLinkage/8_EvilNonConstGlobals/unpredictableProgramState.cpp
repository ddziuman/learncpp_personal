#include <iostream>

int g_mode; // declare global variable (will be zero-initialized by default)

void doSomething()
{
    g_mode = 2; // set the global g_mode variable to 2
}

int main()
{
    g_mode = 1; // explicitly set g_mode to 1 at the beginning of the program

    doSomething(); // ...here can be any amount of intermediate code...

    // Programmer still expects g_mode to be 1
    // But doSomething changed it to 2!

    if (g_mode == 1) {
        std::cout << "No threat detected.\n";
    }
    else {
        std::cout << "Launching nuclear missiles...\n";
    }

    // CONCLUSION: When using global variables, a programmer must expect their state will change during the program and
    // double-check important decision-making with global variables. Every function now potentially can change program state.

    return 0;
}