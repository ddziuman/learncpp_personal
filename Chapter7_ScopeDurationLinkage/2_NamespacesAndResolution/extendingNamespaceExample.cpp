#include <iostream>

namespace BasicMath {
    int add(int a, int b) {
        return a + b;
    }
}

namespace BasicMath {
    int intDivide(int a, int b) {
        return a / b;
    }
}

// This example shows extending 'BasicMath' namespace from within a single file.
// The same thing can be done for multiple files program, because namespaces are ONLY THE GROUPING TOOLS,
// and identifiers from multiple files CAN be grouped within a single namespace.

int main() {

    BasicMath::add(1, 2);
    BasicMath::intDivide(2, 3);

    return 0;
}