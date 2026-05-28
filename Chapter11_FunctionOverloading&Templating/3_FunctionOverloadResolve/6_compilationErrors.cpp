#include <string>

int foo(int a, char b) {
    return 1;
}

int foo(double a, char b) {
    return 2;
}

int foo(int a) {
    return 3;
}

int foo(double a) {
    return 4;
}

int main() {
    // 1) try numeric conversion of '2u': there are 2 possible, "unsigned int -> int" and "unsigned int -> double".
    // Already at this step, compiler can conclude this is an AMBIGUOUS function call
    foo(2u, 'a');

    // there are no standard 'std::string' implicit conversions
    // NO FUNCTION MATCH compilation error
    foo("abcd");

    return 0;
}