#include <iostream>
#include <cstring>

int main()
{
    char str[255]{ "string" }; // 6 characters + null terminator - semantic length; 255 -- actual length (btw this is why leaving [] empty is beneficial)
    std::cout << "length (actual) = " << std::size(str) << '\n'; // prints ACTUAL length = 255, modern efficient C++ way (references, template)

    char *ptr { str };
    std::cout << "length (actual) = " << std::size(ptr) << '\n'; // compile error (but unfortunately, can't work with decayed c-style strings -- encountering '\0' doesn't objectively mean the end of allocated size)

    std::cout << "length (up to \\0 excluding) = " << std::strlen(str) << '\n'; // strlen() is old-fashioned, rather inefficient, C function to regenerate length of c-style string based on FIRST null terminator \0
    std::cout << "length (up to \\0 excluding) = " << std::strlen(ptr) << '\n'; // but, strlen() also SUPPORTS DECAYED c-style strings!

    // <cstring> contains a lot of other useful c-style function to work with c-style strings, but it is not
    // recommended to use them as they themselves have a lot of pitfalls. If we really need non-const string manipulation,
    // it might be better to upstream using 'std::string' instead

    // Still, for memory-limited devices, using c-style strings may be beneficial, but it's then better to
    // use some well-tested c-style fixed-size string library from the 3rd-parties 

    return 0;
}