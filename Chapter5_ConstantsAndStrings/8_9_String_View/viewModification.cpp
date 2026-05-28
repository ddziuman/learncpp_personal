#include <string_view>
#include <iostream>

int main() {
    std::string_view sv {"Joe is Peach"};

    // 'std::string_view' allows modifying the way object is viewed.
    // Instead, to return to initial view it requires re-assignment
    sv.remove_prefix(4);
    sv.remove_suffix(6);
    std::cout << sv << '\n'; // "is"
    sv = "Joe is Peach"; // not 'sv' is viewing the initializer object as is


    return 0;
}