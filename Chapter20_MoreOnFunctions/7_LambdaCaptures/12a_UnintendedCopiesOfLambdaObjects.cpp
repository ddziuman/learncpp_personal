#include <iostream>

int main()
{
    int i{ 0 };

    // Create a new lambda named 'count'
    auto count{ [i]() mutable {
        std::cout << ++i << '\n';
    } };

    count(); // invoke 'count'

    auto otherCount{ count }; // create a copy of 'count' (it now contains 'i' with value 1 as data member)

    // invoke both 'count' and the copy
    count(); // 'i' within 'count' becomes 2
    otherCount(); // 'i' within 'otherCount' becomes 2

    return 0;
}