#include <iostream>
#include "Accumulator.h"
#include "another.h"

void print(const Accumulator& accumulator) {
    // This function definition could've been anywhere, not necessarily bound to class, but requiring it included
    // in order to use 'accumulator' parameter
    
    // private 'm_value' is ACCESSIBLE from within a friend function:
    std::cout << accumulator.m_value << '\n';
}