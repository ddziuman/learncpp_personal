#include <iomanip>  // std::setw
#include <iostream> // std::cout
#include <climits>  // for CHAR_BIT

int main() 
{
    std::cout << "A byte is " << CHAR_BIT << " bits\n\n";

    std::cout << std::left;

    std::cout << std::setw(16) << "bool:" << sizeof(bool) << " bytes\n";
    std::cout << std::setw(16) << "char:" << sizeof(char) << " bytes\n";
    std::cout << std::setw(16) << "short:" << sizeof(short) << " bytes\n";
    std::cout << std::setw(16) << "int:" << sizeof(int) << " bytes\n";
    std::cout << std::setw(16) << "long:" << sizeof(long) << " bytes\n";
    std::cout << std::setw(16) << "long long:" << sizeof(long long) << " bytes\n";
    std::cout << std::setw(16) << "float:" << sizeof(float) << " bytes\n";
    std::cout << std::setw(16) << "double:" << sizeof(double) << " bytes\n";
    std::cout << std::setw(16) << "long double:" << sizeof(long double) << " bytes\n";


    std::cout << sizeof(void); // if '-Wpointer-arith -Werror' or '-pedantic-errors' - then compile error
                               // otherwise, considered by compiler as 1, becase of possible (void*) arithmetics
                               // (compiler extensions)

    return 0;
}