// #include "myHeader.h" 
// #include "randomHeader.h" -- the 'right' intended order we wanted

#include "randomHeader.h"
#include "myHeader.h"
#include <iostream> // -- the 'wrong' order, not intended

// From the 'main' file perspective -- the problem is invisible, especially when using the 'right' intendded order!

int main() {

    // we wanted one behaviour, got another, because compiler found a more "suitable by argument" variant in another header
    Printing::printFinal();

    return 0;
}