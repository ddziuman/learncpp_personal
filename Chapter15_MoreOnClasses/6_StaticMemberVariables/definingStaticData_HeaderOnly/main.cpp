#include "class.h"
#include <iostream>

int main() {
    std::cout << Something::s_valueNonConst << '\n';
    std::cout << Something::s_valueConst << '\n';
    std::cout << Something::s_valueConstexpr << '\n';

    return 0;
}