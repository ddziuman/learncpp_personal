#include <iostream>

int main() {
    int count1 {1};
    while (count1 <= 10) {
        std::cout << count1 << ' ';
        ++count1; // a statement that 'changes' count to cause loop condition to become FALSE, after 10 iterations.
    }

    std::cout << "done 1!\n";

    int count2 {15};
    while (count2 <= 10) { // 0 iterations run
        std::cout << count2 << ' ';
        ++count2;
    }

    std::cout << "done 2!\n";

    // 'count1' and 'count2' are loop variables (counters) that practically just count loop iterations.

    return 0;
}