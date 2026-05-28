#include <iostream>

class Test {};

int max(int x, int y) { //              function overload 1
    return (x < y) ? y : x; 
}

double max(double x, double y) { //     function overload 2
    return (x < y) ? y : x;
}

// ...

Test max(Test x, Test y) { //           function overload N
    return (x < y) ? y : x;
}

int main() {

    return 0;
}

