#include <iostream>
int otherBlock() {
    int d {12};
    int x {5};
    // 'y' cannot be accessed here, it's from 'main' block scope
    return x + d;
}

int main() {
    int x {5};
    int y {6};
    otherBlock();

    // 'd' cannot be accessed here, it's from 'otherBlock' block scope

    // 'x' from 'main' and 'x' from 'otherBlock' are two different variables from two different non-overlapping blocks
    
    return 0;
}