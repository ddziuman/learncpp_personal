#ifndef INPUT_HANDLING_H
#define INPUT_HANDLING_H
#include <iostream>

namespace InputHandling {
    bool hasUnextractedInput();
    void ignoreInput();

    void fixFlushInput();
    bool failedExtractionHandled();

}


#endif