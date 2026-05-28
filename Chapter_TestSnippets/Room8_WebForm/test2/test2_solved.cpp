#include <iostream>
#include <cstring>

int main() {
    char* buffer {new (std::nothrow) char[6] {"Hello"}};
    if (!buffer) {
        std::cout << "Couldn't allocate memory for buffer. Exiting...\n";
        return 1;
    }

    for (int i = 0; buffer[i] != '\0'; ++i) { 
        std::cout << buffer[i];
    }

    delete[] buffer;
    buffer = nullptr; 

    return 0;
}