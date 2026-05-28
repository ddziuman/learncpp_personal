#include <iostream>

template <typename T>
struct Triad {
    T first {};
    T second {};
    T third {};
};

template <typename T>
Triad(T, T, T) -> Triad<T>; // deduction guide for CTAD to work with aggregate Triad in C++17

template <typename T>
void print(const Triad<T>& triad) {
    std::cout << '[' << triad.first << ", " << triad.second << ", " << triad.third << ']';
}

int main() {
    Triad t1 {1, 2, 3}; // CTAD --> Triad<int, int, int>
    print(t1); // FTD --> print<Triad<int, int, int>>

    Triad t2 {1.2, 3.4, 5.6};
    print(t2);

    return 0;
}