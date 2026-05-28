#include <iostream>

int main() {
    // If-statements can be nested, if this is the intended program logic.
    // When nesting if-statements prefer using explicit block-{} statements instead of implicit ones like here

    std::cout << "Enter a number: ";
    int x {};
    std::cin >> x;

    // ---the confusing variant,might be cause of errors---
    if (x > 5)
        if (x < 10)
            std::cout << "You are in the top range between 5-10 non-inclusive! You get a big prize!\n";
        else
            std::cout << "Unfortunately, you are not getting the big prize, but you are still getting your compensation prize!\n";
    else
        std::cout << "Unlucky! Better get in the right range (5+) next time!\n";

    std::cout << "\n\n\n\n";

    // ---the correct variant---
    if (x > 5) {
        std::cout << "Congratulations! You have entered a valid number > 5\n";
        std::cout << "...doing some exclusive '> 5' program logic...\n";
        if (x < 10) {
            std::cout << "You are in the top range between 5-10 non-inclusive! You get a big prize!\n";
            std::cout << "...doing some exclusive '>5 AND < 10' program logic...\n";
        } else {
            std::cout << "Unfortunately, you are not getting the big prize, but you are still getting your compensation prize!\n";
        }
        // 'finalization' logic
    } else {
        std::cout << "Unlucky! Better get in the right range (5+) next time!\n";
    }

}