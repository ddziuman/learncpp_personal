#include <iostream>

struct Employee {
    int id;             // default initialization (nothing provided = garbage value)
    int age {};         // at least value-initialization provided!
    double wage {500};  // at least default member initializer provided!
};

int main() {
    Employee joe; // default initialization of struct: default / provided initialization of members from definition
    std::cout << joe.id << '\n';

    return 0;
}