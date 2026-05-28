#include "headerA.h" // 'print' with double
using namespace Complex;
void testComplexPrintBeforeMain() {
    print("test function definition before main msg", 12); 
}
#include "headerB.h" // 'print' with int comes to the knowledge of compiler
#include <iostream>

int main() {
    // at this point, compiler chooses print(std::string_view, int), because it now sees it within 'Complex' namespace as suitable
    // ('main' defined after 'headerB.h' got included)
    print("mainVariant1 msg", 12);

    // at this point, compiler only sees print(std::string_view, double), because it was the only thing seen during function defintion
    // ('testComplexPrintBeforeMain' defined before headerB.h' got included)
    testComplexPrintBeforeMain();
    return 0;
}