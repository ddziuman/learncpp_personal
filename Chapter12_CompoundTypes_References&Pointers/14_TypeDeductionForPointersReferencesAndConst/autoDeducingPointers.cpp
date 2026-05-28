#include <string>

std::string* getPtr(); // some function that returns a pointer

int main() {
    // std::string* [no drops of pointers (implicit) or low-level 'const', top-level 'const' dropped]
    auto ptr1{ getPtr() }; 

    // std::string* [no drops of pointers (explicit) or low-level 'const', top-level 'const' dropped]
    auto* ptr2{ getPtr() }; 

    // std::string [pointer gets dereferenced as 'std::string' object]
    auto obj3 {*getPtr()};




    // // 'constexpr' makes pointers implicitly top-level 'const' pointers, while low-level 'const' preserved by 'auto'
    // constexpr auto* ptr3 {getPtr()}; 
    // ptr3 = nullptr;

    return 0;
}