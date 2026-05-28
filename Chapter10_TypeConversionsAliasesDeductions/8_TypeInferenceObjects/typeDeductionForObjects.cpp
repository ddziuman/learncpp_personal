#include <iostream>
#include <string>
#include <string_view>


int add(int x, int y) {
    return x + y;
}

int main() {
    using namespace std::literals;

    const auto d { 5.0 };           // => const double
    auto f { 5.0f };                // => float (because of literal suffix 'f')
    auto i { 1 + 2 };               // => int
    auto x { i };                   // => int (because 'i' is int)

    auto result {add(23, 1)};       // => int (because 'add' return type is 'int')

    auto cStr {"Hello, world"};     // => c-style string type is 'const char*'
    auto stdStr {"std_str"s};       // => std::string
    auto stdView {"std_view"sv};    // => std::string_view

    auto isConstSaved {d};          // => double ('const' is dropped)

    // Using 'auto' should be cautious, it can be both useful and harmful, depending on the context
    // It can make more readable with complex types or less readable with fundamental types
    // It can save time developing, but take this time away when refactoring / remembering code
    // 'auto'-typed objects become prone to unexpected type issues
    // 'auto' cannot be used when DESTINATION TYPE and INITIALIZER TYPE are different.

    return 0;
}