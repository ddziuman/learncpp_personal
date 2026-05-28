#ifndef MY_HEADER_H
#define MY_HEADER_H

#include <iostream>

namespace Complex {
    double calculate(double part) { // the intended implementation of 'calculate'
        std::cout << "(calculating intended way)\n";
        return (part * 5) - (part + 5) - (part / 5);
        // std::cout << "calculated intended way: " <<  << '\n';
    }
}

namespace Printing {
    void printFinal() {
        using Complex::calculate;

        // expected - double version, actually called -- the int version of 'calculate' function
        std::cout << "final result = " << calculate(12) << '\n'; 
    }
} 

#endif