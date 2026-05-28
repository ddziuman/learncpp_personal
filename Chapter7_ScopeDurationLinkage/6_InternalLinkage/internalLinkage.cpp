#include <iostream>

static double pi {3.14};                // internal-made non-const global double variable using 'static'
const double pi2 {3.14};                // const-qualified internal global double variable
constexpr double pi3 {3.14};            // constant expression internal global double variable

static void thisFileOnlyFunction();     // internal (global) function declaration [almost entirely redundant for internals, because it anyway needs to be defined here]

static void thisFileOnlyFunction() {    // internal (global) function definition
    std::cout << "Hello 'internalLinkage.cpp' file\n";
}

// static void thisFileOnlyFunction() {    // internal (global) function definition --> this would still be ODR #1 violation, despite being internal
//     std::cout << "some another definition";
// }

// If these identifiers made external, there'll linker error when compiling with "anotherFile.cpp" file

int main() {


    return 0;
}