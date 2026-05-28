#include <iostream>
#include <string_view>

int main() {
    int a {5};
    long b {10};
    bool c {true}; // for bools it's actually more appropriate to use Ifs
    std::string_view d {"Hello"};
    // + enumerated types (future lessons)

    switch (a) {
    case 1:
    case 2:
    case 3:
        std::cout << "Hi i'm int switch\n";
        return 0;
    }

    switch (b) {
    case 1:
    case 2:
    case 3:
        std::cout << "Hi i'm long switch\n";
        return 0;
    }

    switch (c) { // boolean 'switch' doesn't really make sense
    case 1: // 1 converted to true
    case 2: // 2 converted to true
    case 3: // 3 converted to true
        std::cout << "Hi i'm boolean switch\n";
        return 0;
    }

    // Error! Only integral/enumerated types are allowed with 'switch':
    // switch (d) {
    // case "Hi":
    // case "Hey":
    // case "Hello":
    // }

    return 0;
}