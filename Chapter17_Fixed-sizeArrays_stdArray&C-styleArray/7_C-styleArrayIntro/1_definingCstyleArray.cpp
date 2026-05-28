
int main() {
    int arr[10] {};

    // 1) C-style arrays do not require any headers -- they are built in language, not standard library.
    // [Standard C++ Library actually uses C-style array for implementations such as 'std::vector' or 'std::array'!]

    // 2) C-style array's length is 'std::size_t' type, same as 'std::array's

    // 3) The C-style array's length MUST BE AT LEAST 1 -- contrary to usual container types
    // [but DYNAMICALLY ALLOCATED c-style arrays (on heap) CAN have 0 elements]

    // 4) The C-style array's length MUST BE CONSTEXPR (this is a must-constexpr context, so NC don't usually matter)
    // [but DYNAMICALLY ALLOCATED c-style arrays can have runtime-defined size, like from non-constexpr variable]

    // 5) The C-style arrays require TYPE information, CTAD doesn't work here (C-style array is not a class, nor a template)

    return 0;
}