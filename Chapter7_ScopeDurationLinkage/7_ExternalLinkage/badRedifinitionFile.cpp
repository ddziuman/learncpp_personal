#include <iostream>

// Global identifiers (re-defined):
int g_default;                      // external int variable definition (zero-initialized)
int g_x {10};                        // external int variable definition (initialized by 5)
extern const int cg_x {15};         // external const int variable definition
extern constexpr int ceg_x {105};   // has no sense outside this file, 'tecnicanlly' okay but cannot be forward-declared
void externalFunction() {           // external function definition
    std::cout << "I'm accessible from everywhere in the program if forward-declared, (im the imposter)\n";
}