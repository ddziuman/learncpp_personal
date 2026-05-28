#include <iostream>

int main()
{
    switch (2)
    {
    case 1: // Does not match
        std::cout << 1 << '\n'; // Skipped entirely
        [[fallthrough]]; // let's show that falltrough behaviour is intended
    case 2: // Match! Now begin executing all subsequent statements until 'break'/'continue'/'return'/end of switch
        std::cout << 2 << '\n'; // Execution begins here
        [[fallthrough]];
    case 3:
        std::cout << 3 << '\n'; // This is also executed
        [[fallthrough]];
    case 4:
        std::cout << 4 << '\n'; // This is also executed
        [[fallthrough]];
    default:
        std::cout << 5 << '\n'; // This is also executed
    } // switch ends

    std::cout << "Statement next after switch\n";

    return 0;
}