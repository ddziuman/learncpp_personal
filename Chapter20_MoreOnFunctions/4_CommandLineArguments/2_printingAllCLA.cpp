#include <iostream>

int main(int argc, char* argv[]) {
    std::cout << "The command line arguments of this run are: \n";
    for (int i {0}; i < argc; i++) {
        std::cout << '[' << i << "]: " << argv[i] << '\n';
    }

    // Note: all spaces between arguments are trimmed to 1 space separator ' '.

    return 0;
}