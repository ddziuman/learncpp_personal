#ifndef HEADER_B_H
#define HEADER_B_H

#include <iostream>
#include <string_view>
#include "headerA.h" // using std::string_view is implicitly included in this file TOO!

namespace Complex {
    inline constexpr string_view labelB {"GitGud from header B"};

    // This is confusing 'string_view' doesn't have 'std::' scope resolution -- is it because
    // it was moved? is it because we have somehow redefined it or moved? is it because we included
    // headerA.h?

    // This will also propagate to any other headers that extend 'Complex' namespace, which may not be intended

    // Moreover, real conflicts may also arise (although unlikely with names from 'std'):
    // int string_view {2};
}

#endif