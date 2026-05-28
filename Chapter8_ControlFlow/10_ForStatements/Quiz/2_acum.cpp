#include <iostream>

int sumTo(int max) {
    int sum {0};
    
    for (int i {1}; i <= max; i++) {
        sum += i;
    }

    return sum;
}

int main() {
    std::cout << sumTo(5) << '\n';
}