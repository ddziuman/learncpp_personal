#include <vector>
#include <iostream>

namespace Students {
    enum Names : std::size_t { // notice: we explicitly specify the underlying type to be unsigned!
        kenny, // 0
        kyle, // 1
        stan, // 2
        butters, // 3
        cartman, // 4
        // add new enumerators here!
        max_students // 5 
    };
}

int main() {
    std::vector testScores { 78, 94, 66, 77, 14 };
    
    Students::Names nameId {Students::kenny}; // notice: non-constexpr variable!

    std::cout << testScores[nameId] << '\n'; // 'nameId' is non-constexpr, but as it is unsigned -- no NC warning of possible sign conversion
    

    return 0;
}