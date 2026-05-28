#ifndef HEADER_B_H
#define HEADER_B_H

#include <iostream>

namespace Complex {
    inline constexpr bool complexB {true};
    void print(std::string_view msg, int stat) {
        std::cout << "hello from headerB.h Complex::print. Msg = " << msg << '\n' << "Stat (int) = " << stat << "\n\n";
    }
}

#endif