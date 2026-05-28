#ifndef HEADER_H
#define HEADER_H

#include <iostream>



namespace Printing {
    void printA(double a) {
        std::cout << "header.h Printing::printA()\n";    
    }

    void printB() {
        std::cout << "header.h Printing::printB()\n";
    }
}

using namespace Printing;

#endif