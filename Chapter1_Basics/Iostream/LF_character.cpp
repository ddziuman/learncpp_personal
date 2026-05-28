#include <iostream>

int main()
{
    // '\n' is a linefeed (LF) character which moves the output cursor to the newline.
    // It is considered BETTER to use '\n' for simple newlines to delegate the buffer flushing to the processor itself, not us
    // Although in code it's represented as two symbols '\' and 'n', it is treated like one.

    std::cout << "Hello, I'm changing newline from std::endl to backslash-n\n";
}