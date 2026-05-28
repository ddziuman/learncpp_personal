#include <array>
#include <functional> // for std::reference_wrapper
#include <iostream>

int main()
{
    int x { 1 };
    int y { 2 };
    int z { 3 };

    std::array<std::reference_wrapper<int>, 3> arr { x, y, z };

    arr [1].get() = 10;
    arr[1].get() = 5; // modify the object in array element 1
    std::cout << arr[1] << y << '\n'; // show that we modified arr[1] and y, prints 55

    // std::reference_wrapper is mostly a tag-type with reference-like semantics, used for cases when
    // it is explicitly needed, for example 'std::jthread' initialization.
    // Its internals are implementation-defined.
    // Most likely, it's just a pointer, that is implemented to behave like a reference, and it is
    // also
    // - reseatable (doesn't have a high-level 'const' implied by default as regular references)
    // - will implicitly convert to T&, where a conversion is needed
    // - get() is used to get a T& from the wrapper object.

    // [Since C++11] It is also conventient for when reference_wrapper is needed, to use
    //      std::ref (to create modifiable / non-const lvalue reference) 
    // and  std::cref (to create non-modifiable / const lvalue reference)
    int u {5};
    auto ref { std::ref(u) };   // C++11, deduces to std::reference_wrapper<int>
    auto cref { std::cref(u) }; // C++11, deduces to std::reference_wrapper<const int>
    
    return 0;
}