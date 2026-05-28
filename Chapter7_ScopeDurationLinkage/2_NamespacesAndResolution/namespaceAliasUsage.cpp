#include <iostream>

namespace OldNamesV1  {
    // int superAdd()...

    // int superSubtract(int a, int b)...

}

namespace NewNamesV2 {
    int superAdd(int a, int b) {
        return a + b;
    }

    int superSubtract(int a, int b) {
        return a - b;
    }
}

int main() {
    namespace BasicMath = NewNamesV2;

    BasicMath::superAdd(1, 2); // use case 1
    BasicMath::superSubtract(2, 1); // use case 2

    // 'BasicMath' is an alias for identifiers from 'NewNamesV2', but previously in time,
    // identifiers were in 'OldNamesV1', so instead of changing every single use case of identifiers,
    // we'd just update the namespace alias 'BasicMath'
}