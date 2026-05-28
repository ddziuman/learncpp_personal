#include <vector>

int main() {
    std::vector squares {1, 4, 9, 15, 25};

    std::vector<int> v1 {5}; // prefers calling list-constructor (vector of 1 element 5)
    std::vector<int> v2 (5); // prefers calling regular-1-arg constructor (value-initialized vector of 5 elems)

    std::vector<double> temperature (365); // maybe better would be even 366

    return 0;
}