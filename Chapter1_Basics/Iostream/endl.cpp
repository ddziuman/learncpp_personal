#include <iostream>

int main()
{
    // The std::endl is a variable of an OS-specific newline character sequence. When <iostream> is processing std::endl, it also
    //  flushes the output buffer after the newline

    // The 3 reasons to always finish up output with a newline are:
    //  1)  End of thought, like a period in sentences
    //  2)  To be able to add more output without unexpected inline concatenation
    //  3)  To prevent unexpected CLI concatenation after the program ends

    // IF YOU INTEND TO ONLY PUT A NEWLINE, and NOT FLUSH THE BUFFER (most of the times) --> use '\n' instead of std::endl

    int a {2};
    std::cout << "Hello First Line" << std::endl;
    std::cout << "This line number is " << a << std::endl;
    std::cout << std::endl << std::endl;
    std::cout << "Hey, I've skipped two lines! Now I'm 5";
}
