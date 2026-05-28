#include "Storage.h"
#include "Display.h"
#include <iostream>

int main() {
    Storage storage {5, 6.7};
    Display display {false};
    display.displayStorage(storage);
    
    return 0;
}