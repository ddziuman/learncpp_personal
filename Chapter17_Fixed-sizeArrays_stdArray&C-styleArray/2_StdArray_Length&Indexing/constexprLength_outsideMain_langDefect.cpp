#include <array>
#include <iostream>

// There is a defect in C++ language, because of which the function 'printLength' would cause compilation error
// (occasionaly, if compilers haven't covered this issue)
// The defect is: we can't get 'constexpr' length of std::array, passed by const lvalue reference

void printLength(const std::array<int, 5> &arr)
{
    constexpr int length{ std::size(arr) }; // compile error in some compilers / older versions!
    std::cout << "length: " << length << '\n';
}

// ...a still 'constexpr' workaround would be to define function template with the length of array:
template <std::size_t Length>
void printLengthTemplated(const std::array<int, Length>& arr) {
    std::cout << "length: " << Length << '\n';
}

int main()
{
    std::array arr { 9, 7, 5, 3, 1 };
    constexpr int length{ std::size(arr) }; // works just fine
    std::cout << "length: " << length << '\n';

    printLength(arr);
    printLengthTemplated(arr);

    return 0;
}