#include <string_view>
int main() {
    constexpr const char* cstyleSymbolicConstant {"Hello, world!"};
    constexpr std::string_view viewSymbolicConstant {"World, hello!"}; // identical purpose

    return 0;
}