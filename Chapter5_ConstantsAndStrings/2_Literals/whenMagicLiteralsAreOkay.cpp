#include <iostream>

int kmToM(int km) {
    return km * 1000; 
}

void setMax(int maxValue) {
    // ...
    std::cout << std::boolalpha;
    std::cout << "The max is set to " << true << '\n';
}

void printStudentById(int id) {
    // ...
}

int main() {
    // not okay: numbers with no meaning
    setMax(12); // what 12? what Max?

    // not okay: random not obvious formulas out of nowhere
    double time {12};
    double result = 9.812732 * time; 

    // okay: identification of objects
    printStudentById(1);
    printStudentById(2);

    // okay: initialization
    int a {5};
    int b {6};

    // okay: obvious formulas
    int meters = kmToM(2);


    // Instead of 'magic numbers' better use 'constexpr' variables [topic #6]

    return 0;
}