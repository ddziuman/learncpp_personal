#include <array> // for std::array and std::array.begin() and std::array.end()
#include <iostream>
#include <iterator> // for std::begin() and std::end()

int main() {
    std::array arr {1, 2, 3};

    {   
        // using common Iterators API of any standard container class: .begin() to get begin point and .end() for one-past-last point
        auto begin {arr.begin()}; // notice: implementation is hidden, interace is common  (here: defaults to int pointer)
        auto end {arr.end()};     // notice: implementation is hidden, interface is common (here: defaults to int pointer)
        for (auto p {begin}; p != end; p++) {
            std::cout << *p << ' ';
        }

        // Basically, standard iterators provide correct iterating pointers with any standard container classes via a common
        // interface. Moreover, they implement 
        //     operator* (to access elements) 
        // and operator++ (to go to the next elements of the container, and it might NOT use pointer arithmetics!)
    }
    std::cout << '\n';


    // C-style array example with std::begin() and std::end():
    int cstlyeArr[] {1, 2, 3, 4, 5};
    {
        auto begin {std::begin(cstlyeArr)}; // notice: implementation is hidden, interace is common (here: defaults to int pointer)
        auto end {std::end(cstlyeArr)};     // notice: implementation is hidden, interface is common (here: defaults to int pointer)
        for (auto p {begin}; p != end; p++) {
            std::cout << *p << ' ';
        }
        // notice: we work with c-style array IDENTICALLY to how we worked with std::array
    }

    return 0;
}