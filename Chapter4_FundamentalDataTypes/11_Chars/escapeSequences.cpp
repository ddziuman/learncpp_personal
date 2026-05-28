#include <iostream>

int main() {
    // Escape sequence -- a special printable encoding of a non-printable
    // character, which can be used as a character or embedded into a string
    // Escape sequence starts with '\'

    std::cout << "This is a newline character\n";
    std::cout << "This\tis\ta\ttab\n";
    std::cout << "Backslash-\\ Single quote-\' Double-quote-\"\n";
    std::cout << "Octal form: \123\n"; // \123 octal -> 83 UTF-8 -> 'S'
    std::cout << "Hex form: \xab\n"; // \xab -> 171 UTF-8 -> '1/2' character

    return 0;
}