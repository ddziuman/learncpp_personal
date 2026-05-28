#include <string>

std::string* getPtr(); // returns non-const pointer to non-const

int main()
{   
    // std::string* const [top-level 'const' applied]
    const auto __ptr1 {getPtr()};
    auto const __ptr2 {getPtr()};

    // const std::string* [low-level 'const' applied]
    const auto* __ptr3 {getPtr()};

    // std::string* const [top-level 'const' applied]
    auto* const __ptr4 {getPtr()};



    std::string s{};
    const std::string* const ptr { &s }; // a const pointer to const

    // const std::string* [top-level const dropped, low-level 'const' preserved implicitly]
    auto ptr1{ ptr };

    // const std::string* [top-level const dropped, low-level 'const' preserved implicitly]
    auto* ptr2{ ptr };

    // const std::string* const [top-level const reapplied, low-level 'const' preserved implicitly]
    auto const ptr3{ ptr };
    const auto ptr4{ ptr };

    // const std::string* const [top-level const reapplied, low-level const preserved implicitly]
    auto* const ptr5{ ptr };

    // const std::string* [top-level const dropped, low-level const preserved explicitly]
    const auto* ptr6{ ptr };

    // error: top-level const qualifier used twice?
    const auto const ptr7{ ptr };

    // const std::string* const [top-level const reapplied, low-level const preserved explicitly]
    const auto* const ptr8{ ptr };

    return 0;
}