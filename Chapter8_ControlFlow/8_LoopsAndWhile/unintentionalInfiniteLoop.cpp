#include <iostream>

int main()
{
    int count {1};
    while (count <= 10) // this condition will never be false
    {
        std::cout << count << ' ';
        // no statement changing 'count' in any way -- therefore loop condition will never change
    }

    std::cout << '\n'; // "dead" code (unreachable)

    return 0;
}