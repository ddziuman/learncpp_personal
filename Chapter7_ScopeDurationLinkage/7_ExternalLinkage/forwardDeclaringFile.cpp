#include <iostream>

extern int g_default; // external integer variable forward declarations:
extern int g_x; 
extern const int cg_x;
// extern constexpr int ceg_x; is not possible (compilation error, cannot get external value during per-file compilation!),
// doesn't make sense

void externalFunction(); // function forward declaration

void fromAnotherFile(int a, int b) { // a function using external global variables from another file:
    externalFunction();
    std::cout << g_default << ' ' << g_x << ' ' << cg_x << ' ' << (a + b);
}

