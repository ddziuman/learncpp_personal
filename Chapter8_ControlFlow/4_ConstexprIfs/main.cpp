#include <iostream>

int main() {
    constexpr int a = 5;
    if constexpr (a > 5) {
        std::cout << "I'm not going to be ever executed and won't make it to executable file as code :(  \n";
    } else {
        std::cout << "I'm the only one who made it to the executable as statement! :)  \n";
    }
    
    // ...all above would finally be compiled out before linking as just:
    std::cout << "I'm the only one who made it to the executable as statement! :)  \n";

    return 0;
}