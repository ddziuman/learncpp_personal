#include <iostream>

int main() {

    // (using '='-init instead of '{}'-init because of narrowing conversion limitations, used just for demonstation of actual conversions

    // short->unsigned int is REINTERPRETIVE, because it may change the value:
    unsigned int a = static_cast<short>(30000); // safe...
    unsigned int b = static_cast<short>(-30000); // ...but unsafe

    std::cout << "value (a, ui): " << a << '\n';
    std::cout << "value (b, ui): " << b << '\n';
    // loop back to previous short value:
    std::cout << "value (a, short): " << static_cast<short>(a) << '\n';
    std::cout << "value (b, short): " << static_cast<short>(b) << '\n';


    // unsigned int->int
    int c {2147483000U};     // safe...
    int d = 4294967200U;    // ...but unsafe here
    std::cout << "value (c, int): " << c << '\n';
    std::cout << "value (d, int): " << d << '\n';

    // loop back:
    std::cout << "value (c, ui): " << static_cast<unsigned int>(c) << '\n';
    std::cout << "value (d, ui): " << static_cast<unsigned int>(d) << '\n';

    return 0;
}