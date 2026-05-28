#include <iostream>

void countDown(int count) {
    std::cout << "push " << count << '\n';
    countDown(count - 1); // countDown() calls itself recursively and infintely (until the stack is overflowed)
}

int main() {
    countDown(5);

    return 0;
}