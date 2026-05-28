#include <array>
#include <iostream>

int main() {
    std::array<std::array<int, 5>, 4> arr {{
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20}
    }};

    // In contrary to multidimensional c-style arrays, multidimensional standard containers are implemented
    // via templates and they are
    // 1) verbose
    // 2) dimensions are 'switched' (we specify number of elements BEFORE number of rows)
    // 3) we have to use double-braces {{}} in case of std::array [in the way we define: brace elision is disabled]

    

    return 0;
}