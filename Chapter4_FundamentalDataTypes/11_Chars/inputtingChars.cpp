#include <iostream>

int main() {
    char a {};
    char b {};
    std::cout << a << '\n'; // default 'char' value is NUL (0 ASCII code)

    // If ignoring 'space' characters, use '>>' (all leading are trimmed):
    std::cout << "Enter 2 characters ('space' are ignored)\n";
    std::cin >> a >> b;
    std::cout << "You entered (>>): " << '\'' << a << b << "\'\n";

    std::cin.get(); // remove '\n' after default '>>', better not mix them up
    
    // If want to capture 'space' characters, use 'std::cin.get(<var>)'
    std::cout << "Enter 2 characters ('space' are captured)\n";
    std::cin.get(a).get(b);
    std::cout << "You entered (get): " << '\'' << a << b << "\'\n"; 

}