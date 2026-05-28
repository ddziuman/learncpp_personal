#include <string_view>
#include <iostream>

int main() {
    std::string name {"Alex"};
    
    // 'sv' is "viewing" 'name' ('std::string' object)
    std::string_view sv {name};

    sv = "Another string";
    sv = "Another another string";

    // 'name' unchanged, becuase 'sv' cannot modify its initializer object
    std::cout << name << '\n';

    // 'sv' changed, because the object being viewed was changed
    std::cout << sv;

    return 0;
}