#include <iostream>

int main() {
    char start {'a'};
    while (start <= 'z') {
        
        std::cout << "[ascii: " << static_cast<int>(start) << "]\t\"" << start << "\"\n";
        ++start;
    }

    return 0;
}