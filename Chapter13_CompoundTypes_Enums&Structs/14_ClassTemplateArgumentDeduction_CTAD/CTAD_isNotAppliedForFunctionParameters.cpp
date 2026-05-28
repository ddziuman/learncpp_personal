#include <iostream>
#include <utility>

void print(std::pair p) // compile error, CTAD can't be used here.
                        // CTAD stands for "ARGUMENT" deduction, here it is more of a function template type PARAMETER,
                        // not an argument
{
    std::cout << p.first << ' ' << p.second << '\n';
}

// better solution for such cases would be to define function template, to create 2 template type parameters:
template<typename T, typename U>
void print(std::pair<T, U> p) {
    std::cout << p.first << ' ' << p.second << '\n';
}

int main()
{
    std::pair p { 1, 2 }; // p deduced to std::pair<int, int>
    print(p);

    return 0;
}