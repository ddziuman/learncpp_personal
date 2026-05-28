#include <string_view>
#include <iostream>

constexpr std::string_view hello { "Hello" };   // implicitly const ['constexpr' for regular objects]

constexpr const std::string_view& getConstRef() // function is 'constexpr', returns a const std::string_view&
{
    return hello;
}

int main()
{   
    // std::string_view (reference dropped, top-level const dropped)
    auto ref1{ getConstRef() };

    // constexpr (const) std::string_view 
    // (reference dropped, top-level const dropped, constexpr applied, implicitly applying const for regular object)
    constexpr auto ref2{ getConstRef() };        

    // const std::string_view& 
    // (reference reapplied, low-level const NOT dropped (implicitly))
    auto& ref3{ getConstRef() };

    // constexpr const std::string_view&
    // (reference reapplied, low-level const NOT dropped (implicitly), reference to 'constexpr' object)
    constexpr auto& ref4 {getConstRef()};

    // constexpr const std::string_view&
    // (reference reapplied, low-level const NOT dropped (explicitly), reference to 'constexpr' object)
    constexpr const auto& ref5{ getConstRef() };

    return 0;
}