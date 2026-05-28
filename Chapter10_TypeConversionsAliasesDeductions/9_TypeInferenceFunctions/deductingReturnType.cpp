#include <iostream>

auto calculate(int a, int b) { // => infers 'double'
    if (a > b) {
        return 5.5;
    } else {
        return 2.5;
    }
}

auto calculateAmbig(int a, int b) { // => cannot infer, return expressions are ambiguous in type
    if (a > b) {
        return 5;
    } else {
        return 2.5;
    }
}

int main() {

    return 0;
}