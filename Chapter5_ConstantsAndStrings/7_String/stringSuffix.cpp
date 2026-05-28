#include <string>
#include <iostream>

int main() {
    using namespace std::string_literals;

    std::string a {"This is C-style string used to initialize std::string"};

    std::string b {"This is C++ std::string temporary object used to initialize std::string"s};
    

    return 0;
}