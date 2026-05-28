#include <iostream>
#include <string>

template <typename T>
T addOne(T x) {
    return x + 1;
}

int main()
{
    std::string hello { "Hello, world!" };
    std::cout << addOne(hello) << '\n'; // tries to compile addOne<std::string>(std::string x), fails, compilation error!

    // 1) Template arguments may not even be compilable
    // 2) Template arguments may not be semantically valid (but still valid by syntax)

    return 0;
}