#include <iostream>
#include <string>
#include <string_view>
#include <limits>
#include <cstdlib>

double getNumberOrLeave(std::string_view msg, std::string_view leave) {
    do {
        std::cout << msg;
    
        double num {};
        std::cin >> num;
    
        if (std::cin) {
            return num;
        } else {
            std::cin.clear();
            std::string input {};
            std::cin >> input;
            if (input == leave) {
                std::exit(0);
            } else {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Invalid number, please try again.\n";
            }
        }
    } while (true);
}

double avgOfThree(double a, double b, double c) {
    return (a + b + c) / 3;
}



int main() {
    double num1 {getNumberOrLeave("Enter the first number (or 'q' to leave): ", "q")};
    double num2 {getNumberOrLeave("Enter the second number (or 'q' to leave):  ", "q")};
    double num3 {getNumberOrLeave("Enter the third number (or 'q' to leave): ", "q")};

    std::cout << "\nThe average of the three numbers is: " << avgOfThree(num1, num2, num3) << '\n';

    return 0;
}