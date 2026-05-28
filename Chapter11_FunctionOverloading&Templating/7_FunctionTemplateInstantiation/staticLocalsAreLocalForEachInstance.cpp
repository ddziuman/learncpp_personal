#include <iostream>

// Here's a function template with a static local variable that is modified
template <typename T>
void printIDAndValue(T value) {
    static int id {0};
    std::cout << ++id << ") " << value << '\n';
}

int main()
{
    printIDAndValue(12);    // '1)'
    printIDAndValue(13);    // '2)'

    printIDAndValue(14.5);  // '1)'

    return 0;
}