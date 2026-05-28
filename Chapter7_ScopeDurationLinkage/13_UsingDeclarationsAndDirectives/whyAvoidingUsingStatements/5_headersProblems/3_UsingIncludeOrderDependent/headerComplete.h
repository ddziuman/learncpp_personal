#ifndef HEADER_COMPLETE_H
#define HEADER_COMPLETE_H

#include "headerA.h" // now, ordering issues are "encapsulated" from within the 'complete' header itself
using Complex::print;
#include "headerB.h"

namespace Complex {
    int bar {100};
    void foo() {}
}


#endif