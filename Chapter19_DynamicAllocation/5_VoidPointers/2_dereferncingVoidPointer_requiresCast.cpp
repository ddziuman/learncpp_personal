#include <iostream>
#include <cassert>

enum class Type {
    tInt,
    tFloat,
    tCString
};

void printValue(void* ptr, Type type) {
    switch (type) {
    case Type::tInt:
        std::cout << *static_cast<int*>(ptr) << '\n';
        break;
    case Type::tFloat:
        std::cout << *static_cast<float*>(ptr) << '\n';
        break;
    case Type::tCString:
        std::cout << static_cast<char*>(ptr) << '\n';
        break;
    default:
        std::cerr << "printValue(): invalid type provided\n";
        assert(false && "type not found");
        break;
    }
}

int main() {

    int value{ 5 };
    void* voidPtr{ &value };

    // std::cout << *voidPtr << '\n'; // illegal: dereference of void pointer (defined behaviour - illegal)

    int* intPtr{ static_cast<int*>(voidPtr) }; // however, if we cast our void pointer to an int pointer...
    std::cout << *intPtr << '\n'; // then we can dereference the result 


    // Using a function that accepts a void pointer:
    int nValue {10};
    float fValue {20.5};
    char cstrValue[] {"Mollie"};

    printValue(&nValue, Type::tInt);
    printValue(&fValue, Type::tFloat);
    printValue(cstrValue, Type::tCString);

    return 0;
}