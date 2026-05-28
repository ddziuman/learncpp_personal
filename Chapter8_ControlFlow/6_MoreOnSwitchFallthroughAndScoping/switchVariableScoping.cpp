#include <iostream>

int main() {
    switch (1) {
        int a; // okay: definition is allowed before the case labels
        int b{ 5 }; // illegal: initialization requires execution!

    case 1:
        int y; // okay but bad practice: why not declare at the top or explicitly create 'case 1' block using {}?
        y = 4; // okay: just an assignment statement, requires execution
        break;

    case 2:
        int z{ 4 }; // illegal: initialization requires execution of 'case 2', but it's not guaranteed -- UB may arise
        y = 5; // okay: y was declared above, so we can use it here too
        break;

    case 3:
        break;
    }

    return 0;
}