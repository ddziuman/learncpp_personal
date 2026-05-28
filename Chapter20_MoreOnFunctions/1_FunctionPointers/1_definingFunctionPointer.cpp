#include <iostream>

double foo(int a) {
    return a + 5;
}

int notFoo() {
    return 0;
}

int main() {
    auto fooPtr {foo}; // implicitly '&foo' (converting function to a function pointer), also type is deduced with 'auto'
    auto fooPtrExpl {&foo};
    int (*nullPtr)() {nullptr}; // a function pointer can still be nullptr

    // double (*fooPtr2)(int) {notFoo}; // a value of type int(*)() cannot be used to initalize double(*)(int)
    double (*fooPtr2)(int test) {foo};

    std::cout << &foo << '\n';      // std::cout converts function pointers to boolean --> true (printed as 1)
    std::cout << fooPtr2 << '\n';   // std::cout converts function pointers to boolean --> true (printed as 1)
    // On some compilers, like Visual Studio, outputting function pointers could actually print an address in memory 
    // (but this is compiler extension!)
    // If we do need to get an address of function object, it's best to explicitly cast the function pointer to void pointer
    // using "reinterpret_cast": (static_cast is not usable there, see explanation)
    std::cout << reinterpret_cast<void*>(fooPtr2) << '\n'; // implementation-defined, 99% of cases would print an address

    // static_cast from function pointer to object pointer
    // doesn't work IN GENERAL for most architectures and is just occasionaly supported
    // (void* is under object pointers category):
    // void* voidPtr {new int};
    // int* intPtr {static_cast<int*>(test)};
    // voidPtr = static_cast<void*>(intPtr);

    return 0;
}