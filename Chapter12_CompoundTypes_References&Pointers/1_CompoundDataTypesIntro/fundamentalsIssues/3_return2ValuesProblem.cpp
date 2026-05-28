#include <iostream>

int main()
{
    // Our first fraction
    int num1 {};
    int den1 {};

    // Our second fraction
    int num2 {};
    int den2 {};

    // Used to eat (remove) the slash between the numerator and denominator
    char ignore {};

    // -- DRY principle violated, repeating. Can't be part of a function, because 2 variables need to be initialized at once.
    // Of course, we could ask "Enter numerator, Enter denominator, Enter numerator, Enter denominator", but this is not a
    // real scalable solution to do.

    std::cout << "Enter a fraction: ";
    std::cin >> num1 >> ignore >> den1;

    std::cout << "Enter a fraction: "; 
    std::cin >> num2 >> ignore >> den2; // variables are only related in the way they are used. No semantic 'relation' introduced

    std::cout << "The two fractions multiplied: "
        << num1 * num2 << '/' << den1 * den2 << '\n';

    return 0;
}