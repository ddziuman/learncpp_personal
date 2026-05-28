#include <iostream>

int main() {
    int count {1};
    
    while (count <= 10) // this condition will never be false
    {
        std::cout << count << ' '; // so this line will repeatedly execute
    }

    std::cout << '\n'; // dead code

    return 0;
}