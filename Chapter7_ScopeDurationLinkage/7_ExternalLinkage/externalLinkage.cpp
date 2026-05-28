#include <iostream>

// Global identifiers:
int g_default;                      // external int variable definition (zero-initialized)
int g_x {5};                        // external int variable definition (initialized by 5)
extern const int cg_x {10};         // external-made const int variable definition
extern constexpr int ceg_x {100};   // has no sense outside this file, 'technicaly' okay but cannot be forward-declared
void externalFunction() {           // external function definition (by default for functions)
    std::cout << "I'm accessible from everywhere in the program if forward-declared\n";
}

void fromAnotherFile(int a, int b);

int main() {

    fromAnotherFile(1, 5);
    return 0;
}
// When making example of external identifiers, it makes sense to explicitly separate 'definitions' from 'declarations' 

// (case #externalLinkage.cpp + badRedefinitionFile.cpp): 
//      ODR #2 (scope intersections of same-identifier object definitions across 2 files)
// (case #externalLinkage.cpp + forwardDeclaringFile.cpp -- OK)