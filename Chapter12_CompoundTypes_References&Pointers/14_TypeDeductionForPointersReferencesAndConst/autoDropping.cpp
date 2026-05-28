#include <string>

const std::string& getConstRef(); // returns a const reference

int main()
{
    auto str1{ getConstRef() };        // std::string (reference and top-level const dropped)
    const auto str2{ getConstRef() };  // const std::string (reference dropped, const reapplied)

    auto& ref3{ getConstRef() };       // const std::string& (reference reapplied, low-level const NOT dropped)
                                       // [if reference & is preserved, then 'const' is also preserved as it is LOW-LEVEL]

    const auto& ref4{ getConstRef() }; // const std::string& (reference reapplied, low-level const NOT dropped)
                                       // [same as for 'ref3', but MORE OBVIOUS that low-level 'const' is preserved]


    return 0;
}