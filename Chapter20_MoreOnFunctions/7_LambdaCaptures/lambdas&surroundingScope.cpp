#include <iostream>

int c {-3000};

int main() {


    int a {-30};
    static int b {-300};
    constexpr int d {50};

    auto fn {
        [](const auto& num1, const auto& num2) {
            std::cout << a << '\n'; // cannot see surrounding local variables
            std::cout << b << '\n'; // is able to see surrounding vars with 'static' duration
            std::cout << c << '\n'; // ...including global scope
            std::cout << d << '\n'; // also is able to see surrounding CONSTEXPR locals
        }
    };

    fn(1, 2);

    return 0;
}