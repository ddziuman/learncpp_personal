#include <iostream>

int main() {
    const int arrNum[] {1, 2, 3};
    char text1[] {"Hello, world!"};
    const char* text2 {"I'm going to help you!"};

    std::cout << arrNum << '\n'; // 'arrNum' decayed to 'const int*', cout can only retrieve address
    std::cout << text1 << '\n'; // 'text1' decayed to 'char*', cout treats it as a string (outputs till '\0')
    std::cout << text2 << '\n'; // 'text2' is already pointer, cout treats it as a string (outputs till '\0')

    char ch {'O'};
    std::cout << &ch << '\n'; // 'char*' is treated by cout as a string (outputs till '\0'). Here: UB

    // [if we actually need to treat 'char' pointer to output its address, not as a string value, we
    //  first do static_cast<void*>, void pointers is future topic 19.5]
    std::cout << static_cast<void*>(&ch) << '\n';
    
    return 0;
}