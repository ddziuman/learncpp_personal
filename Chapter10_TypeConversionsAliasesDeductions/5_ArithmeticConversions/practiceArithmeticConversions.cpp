#include <iostream>
#include <typeinfo> // for typeid() operator [how it outputs information is implementation-defined]
#include <type_traits> // for 'std::common_type_t'
int main() {

    int i {2};
    double d {3.5};
    
    std::cout << typeid(i + d).name() << ' ' << i + d << '\n'; // common type: double

    short a {4};
    short b {5};
    std::cout << typeid(a + b).name() << ' ' << a + b << '\n'; // common type: int

    std::cout << typeid(5u-10).name() << ' ' << 5u - 10 << '\n'; // common type: unsigned int, result got wrapped

    std::cout << std::boolalpha << (-3 < 5u) << '\n'; // common type: unsigned int, '-3' got wrapped, result is 'false'

    std::common_type_t<unsigned int, long> whatIsThisType {};
    std::cout << typeid(whatIsThisType).name() << '\n'; // common type: unsigned long

    // Try to not mix signed/unsigned values in the arithmetic operations

    return 0;
}