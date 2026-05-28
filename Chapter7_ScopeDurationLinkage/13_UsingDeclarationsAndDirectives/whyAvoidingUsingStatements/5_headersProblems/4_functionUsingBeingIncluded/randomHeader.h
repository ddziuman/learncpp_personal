#ifndef RANDOM_HEADER_H
#define RANDOM_HEADER_H

// This header is going to be randomly included before our "breaking" header (who knew it'll cause problems?)

#include <iostream>

namespace Complex {
    double calculate(int whole) { // unintended "pollution" caused by including this header before intended header
        std::cout << "(calculating wrong way)\n";
        return whole + 5;
        // std::cout << "calculated (unintended behaviour): " << whole + 5 << '\n';
    }
}

#endif