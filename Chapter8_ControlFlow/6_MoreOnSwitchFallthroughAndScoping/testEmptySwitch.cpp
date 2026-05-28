#include <iostream>

int main() {
    int a {5};

    switch (a) {
    case 1:
    case 2: // will not compile. 'case' has to be associated with at least one statement
    }

    switch (a) {
    case 1:
    case 2:; // is associated with null-statement ';', will compile
    }

    return 0;
}