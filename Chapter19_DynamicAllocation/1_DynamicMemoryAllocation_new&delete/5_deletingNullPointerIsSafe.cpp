#include <new>
#include <iostream>

int main() {
    int* value { new (std::nothrow) int{} };
    if (!value)
    {
        std::cerr << "Could not allocate memory\n";
    }

    delete value; // there's nothing wrong when 'delete' is used for 'nullptr' or actually allocated memory.

}