#include <cstdlib> // for std::exit()
#include <iostream>

void customCleanup() {
    // code here to do any kind of cleanup required (close network connections, logging, flush buffers, etc.)
    std::cout << "cleanup!\n";
}

int main() {
    // register cleanup() to be called automatically when std::exit() is called
    std::atexit(customCleanup); // for ONCE subscribe the 'customCleanup' function to the future 'std::exit' calls

    std::cout << 1 << '\n'; // program logic

    std::exit(0); // terminate and return status code 0 to operating system

    // dead code:
    std::cout << 2 << '\n';

    return 0;
}