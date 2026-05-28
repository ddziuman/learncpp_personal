#include <iostream>
#include <vector>

std::vector<int> generate() // returns by value
{
    // We're intentionally using a named object here so mandatory copy elision doesn't apply
    std::vector arr1 { 1, 2, 3, 4, 5 }; // regular constructor
    return arr1; // NRVO is not guaranteed!
}

int main()
{
    std::vector arr2 { generate() }; // 'generate()' produces a temporary (1), then it gets copied in 'arr2' (2)
    // The rvalue temporary from 'generate()' gets destroyed

    arr2[0] = 7; // we only have access to arr2, so was it really necessary to create temporary in the first place?

    // Copy semantics applied here, was not efficient: the already existing rvalue temporary needed for 'arr2',
    // just gets destroyed afterwards + copy constructor.
    // Move semantics, on the other hand, would just transfer the ownership from temporary to 'arr2', avoiding
    // both copy constructor AND the need for temp.destruction.

    // Rvalues are eligible for MOVE SEMANTICS, because they don't really have stable long-living ownership.
    // Lvalues are already self-owning and are not going to be destroyed, so they are not eligible for MOVE SEMANTICS.

    std::cout << arr2[0] << '\n';

    return 0;
}