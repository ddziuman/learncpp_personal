#include <iostream>

// a) pass by address (any pointer-to-int, no c-style array indication)
int doCalculationsA(int* arr) {
    return arr[0] + arr[1];
}

// b) explicitly treat 'arr' as DECAYED array (pointer) and pass by address to the first element
// [NOTE: this is just declarative, in practice this is NOT ENFORCING]
int doCalculationsB(int arr) {
    std::cout << arr[0] + arr[1] << '\n';
    return arr[0] + arr[1];
}



int main() {
    int arr[10] {2, 4};

    int* testSingleInt {&arr[0]};

    doCalculationsA(arr); // 'arr' converted to int* and copied into function
    doCalculationsB(arr); // 'arr' converted to int* and copied into function
    doCalculationsA(testSingleInt); // WILL compile and support single-int pointer
    doCalculationsB(testSingleInt); // WILL still compile and support single-int pointer, ignoring the parameter syntax

    return 0;
}