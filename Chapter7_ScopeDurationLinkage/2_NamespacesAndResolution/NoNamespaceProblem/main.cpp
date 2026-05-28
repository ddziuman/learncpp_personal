#include <iostream>

void doSomething(int a, int b); 

int main() {
    doSomething(1, 2);
    // linker is going to look for 'doSomething' in global scope 
    // but stumbles upon 2 definitions. Which to choose? (LINKER ERROR),
    

    return 0;
}