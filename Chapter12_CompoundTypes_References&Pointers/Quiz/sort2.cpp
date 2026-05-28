#include <iostream>
#include <algorithm>

void sort2(int& lesser, int& greater) {
    if (lesser > greater) {
        int temp {lesser};
        lesser = greater;
        greater = temp;
    }
}

void sort2_usingStd(int& a, int& b) {
    if (a > b)
        std::swap(a, b);
}

int main()
{
    int x { 7 };
    int y { 5 };

    std::cout << x << ' ' << y << '\n'; // should print 7 5

    sort2(x, y); // make sure sort works when values need to be swapped
    std::cout << x << ' ' << y << '\n'; // should print 5 7

    sort2(x, y); // make sure sort works when values don't need to be swapped
    std::cout << x << ' ' << y << '\n'; // should print 5 7

    return 0;
}