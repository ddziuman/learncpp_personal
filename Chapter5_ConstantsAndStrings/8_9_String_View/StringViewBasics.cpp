#include <string_view>
#include <string>
#include <iostream>


void printLine(std::string_view str) {
    std::cout << str << '\n';
}

int main() {
    // initializing 'std::string' always creates an expensive copy:
    // 1) C-style string literal
    // 2) The 's' object copy of 1) literal
    std::string s {"Hello, c-style string"};

    // C++17+
    // Initializing 'std::string_view' DOES NOT create a new copy and just provides read-only access to existing object:
    // 1) 'sv1' is read-only object accessing 's'
    std::string_view sv1 {s}; 

    // 1) 'sv2' is read-only object accessing c-style string literal object
    std::string_view sv2 {"Hello, c-style string number 2"};

    // 1) 'sv3' is read-only object accessing 'sv2' read-only object
    std::string_view sv3 {sv2};

    // 1) 'str' parameter is read-only object accessing the string type argument
    printLine("C-style string number 3");
    printLine(s);
    printLine(sv1);

    return 0;
}