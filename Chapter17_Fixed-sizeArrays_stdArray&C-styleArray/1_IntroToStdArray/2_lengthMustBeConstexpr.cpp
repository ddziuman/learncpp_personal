#include <array>
#include <iostream>

void foo(const int length) // length is a runtime constant
{
    std::array<int, length> e {}; // error: length is not a constant expression
}

int main()
{
    std::array<int, 7> a {}; // Using a literal constant

    constexpr int len { 8 };
    std::array<int, len> b {}; // Using a constexpr variable

    enum Colors // (implicitly constexpr)
    {
         red,
         green,
         blue,
         max_colors
    };

    std::array<int, max_colors> c {}; // Using an enumerator

#define DAYS_PER_WEEK 7
    std::array<int, DAYS_PER_WEEK> d {}; // Using a macro (don't do this, use a constexpr variable instead)


    // using non-constexpr variable: error
    int numStudents {};
    std::cin >> numStudents;

    // using function local parameter variable (also non-constexpr):
    foo(10);

    // SPECIAL CASE: 0-length std::array. Any operation on its data would produce UB:
    std::array<int, 0> emptyFixedArr {};

    return 0;
}