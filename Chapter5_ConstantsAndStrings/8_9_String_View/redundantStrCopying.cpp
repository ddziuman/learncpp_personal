#include <iostream>
#include <string>

void printString(std::string str) { // 'str' is copy of its initializer
    std::cout << str << '\n';
}


// BEST USE-CASE SCENARIO FOR 'std::string_view' -- a readonly string parameter
void printReadonlyString(std::string_view sv) { // 'sv' is viewing its initializer
    std::cout << sv << '\n';
}


int main() {

    std::string s {"This is my line"};
    printString(s);

    // There were 3 copies of same string: c-style literal on 11th line, 's' object and 'str' object
    // Do we actually need the copy, for example, for 'str' parameter?

    // 1) Can 's' (initializer) be destroyed while 'str' (initialized) is in use?   -- NO
    // 2) Can 's' be modified while 'str' is in use?                                -- NO
    // 3) Can 'str' unexpectedly modify its value?                                  -- NO
    // Therefore, 'std::string' parameter in 'printString' is redundant

    printReadonlyString(s);
    // or even:
    printReadonlyString("This is my line");

    return 0;
}