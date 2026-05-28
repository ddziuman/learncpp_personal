#include <string>
#include <iostream>

int main() {
    // 'std::ws' is used as input manipulator to ENSURE that the input buffer
    // does not contain leading whitespaces, for example after using 'operator>>'
    // (good profilactic practice)

    // The difference between NOT using 'std::ws' input manip and using it:
    std::cout << "Choose A/B/C: ";
    char variant {};
    std::cin >> variant; // 'A\n' input => 'A' in 'variant' and '\n' still in buffer

    std::cout << "Enter first line: ";
    std::string line1 {};

    // WIHOUT 'std::ws':
    // getline sees '\n' and interprets line1 = ""
    // std::getline(std::cin, line1);

    // WITH 'std::ws':
    // first we manually, preemptively trim leading ws chars from buffer, then buffer is empty, getine waits
    std::getline(std::cin >> std::ws, line1); 

    std::cout << "Enter second line: ";
    std::string line2 {};
    std::getline(std::cin, line2); // buffer is empty, getline waits

    std::cout << "The line 1 is \"" << line1 << "\" and the line 2 is \"" << line2 << "\"\n";

    return 0;
}