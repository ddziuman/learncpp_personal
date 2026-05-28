#include <vector>
#include <iostream>
#include <cassert>

namespace Students {
    enum Names : std::size_t { // notice: we explicitly specify the underlying type to be unsigned!
        kenny, // 0
        kyle, // 1
        stan, // 2
        butters, // 3
        cartman, // 4
        // add new enumerators here!
        max_students // 5 - notice, this last enumerator matches the count of all previous ones
                     // the last enumerator is informally called "count enumerator" 
    };
}

int main() {
    std::vector testScores { 78, 94, 66, 77, 14 }; // vector of 5 elements

    std::vector<int> maxScores (Students::max_students); // vector of as many elements, as many named enumerators are
    assert(maxScores.size() == Students::max_students); // useful to assert this, for cases when we forget the "link" between array and enumeration
    
    maxScores[Students::stan] = 76;

    std::cout << "The class has " << Students::max_students << " students\n";

    return 0;
}