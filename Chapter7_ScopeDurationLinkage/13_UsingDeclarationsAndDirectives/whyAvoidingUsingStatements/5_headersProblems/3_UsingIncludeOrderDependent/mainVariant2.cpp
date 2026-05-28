#include "headerA.h" // 'print' with double
using Complex::print;
void testComplexPrintBeforeMain() {
    print("test function definition before main msg", 12); 
}
#include "headerB.h" // 'print' with int comes to the knowledge of compiler (but existing 'print' alias IS NOT CHANGED / UPDATED)
#include <iostream>

int main() {
    // at this point, compiler chooses print(std::string_view, double), because Complex::print alias is print with double.
    // ('headerA.h' got included before 'headerB.h' got included)
    print("mainVariant2 msg", 12);

    // at this point, compiler ALSO CHOOSES print(std::string_view, double), because Complex::print alias is still print with double.
    // ('headerA.h' got included before 'headerB.h' got included)
    testComplexPrintBeforeMain();
    return 0;
}