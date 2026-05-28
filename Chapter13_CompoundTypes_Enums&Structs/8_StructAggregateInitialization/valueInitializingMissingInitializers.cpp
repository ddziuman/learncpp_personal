#include <iostream>

struct Employee
{
    int id {};
    int age {};
    double wage { 76000.0 };
    double whatever;
};

int main()
{
    Employee joe { 2, 28 };
    // Initializer list provided. It's non-empty. [Aggregate initialization]
    // 'id' initializer is 2
    // 'age' initializer is 28
    // 'wage' initializer is missing, but default member initializes to 76000
    // 'whatever' initializer is missing, gets value-initialized [because of initializer list present]

    Employee frank {};
    // Initializer list provided. It's empty. [Value-initialization (for aggregate type!)]
    // 'id' gets value-initialized {}
    // 'age' gets value-initialized {}
    // 'wage' has default member initializer 76000
    // 'whatever' gets value-initialized
    std::cout << "test frank 'whatever': " << frank.whatever << '\n';

    Employee who;
    // Initializer list is missing. [Default initialization]
    // 'id' gets value-initialized [from {} in definition]
    // 'age' gets value-initialized [from {} in definition]
    // 'wage' has default member initializer 76000
    // 'whatever' is default-initialized [garbage value], because no initializer list here, and no initialization in definition

    return 0;
}