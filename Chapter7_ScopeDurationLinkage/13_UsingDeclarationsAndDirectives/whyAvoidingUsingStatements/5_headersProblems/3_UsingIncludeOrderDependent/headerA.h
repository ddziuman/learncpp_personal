#ifndef HEADER_A_H
#define HEADER_A_H

#include <iostream>

namespace Complex {
    inline constexpr int complexA {5};
    void print(std::string_view msg, double stat) {
        std::cout << "hello from headerA.h Complex::print. Msg = " << msg << '\n' << "Stat (double) = " << stat << "\n\n";
    }
}

#endif