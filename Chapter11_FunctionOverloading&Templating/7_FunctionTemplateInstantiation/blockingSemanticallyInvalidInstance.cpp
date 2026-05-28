#include <iostream>
#include <string>

template <typename T> 
T addOne(T x) { // An example of template definition for generating a lot of IMPLICIT function instances.
    return x + 1;
}

template <>
const char* addOne(const char* x) = delete; // An example of EXPLICIT function instance ("function specialization", topic 26.3)

int main()
{
    std::cout << addOne("Hello world") << '\n'; // tries to find addOne(const char*), it's blocked, compilation error follows.

    return 0;
}