#include <new>
#include <iostream>

int main() {
    // Requesting memory from OS might not be available (not enough memory), so
    // it's a good practice to either:
    // - handle the 'bad_alloc' exception (further topic)
    // - use (std::nothrow) after 'new' to prevent exceptions and initialize pointer with 'nullptr' instead

    int* value { new (std::nothrow) int{} }; // ask for an integer's worth of memory
    if (!value) // handle case where new returned null
    {
        // Do error handling here
        std::cerr << "Could not allocate memory\n";
    }
}