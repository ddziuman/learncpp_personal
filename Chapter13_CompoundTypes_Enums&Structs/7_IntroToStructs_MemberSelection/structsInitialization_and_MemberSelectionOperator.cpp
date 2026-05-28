#include <iostream>

struct Employee
{
    // By default, if no value in initializer list provided for data members, most of them are going to be value-initialized
    // But for class types as data members, they are going to be calling the 'default constructor', even if 'list-constructor' exists
    // So adding '{}', we enhance CONSISTENCY over data members initialization, for any type.
    // Constructors is future topic 14.9 and is applicable to class type only.

    int example; // missing default member initializer + missing in initializer list = value initialized
    int id {-1}; // default member initializer + missing in initializer list = default initializer
    int age {};  // value-initialization + missing in initializer list = value-initialization
    double wage {};
};

int main()
{
    Employee joe {}; // 'initializer list' separated by ',';  empty in this case.
    joe.id = 14;
    joe.age = 32;
    joe.wage = 60000.0;

    Employee frank {15, 28, 45000.0}; // 'initializer list' not empty

    int totalAge { joe.age + frank.age };
    std::cout << "Joe and Frank have lived " << totalAge << " total years\n";

    if (joe.wage > frank.wage)
        std::cout << "Joe makes more than Frank\n";
    else if (joe.wage < frank.wage)
        std::cout << "Joe makes less than Frank\n";
    else
        std::cout << "Joe and Frank make the same amount\n";

    // Frank got a promotion
    frank.wage += 5000.0;

    // Today is Joe's birthday
    ++joe.age; // use pre-increment to increment Joe's age by 1

    // 1) By Syntax Employee is now a structure that allows member selection and holds all the data members, showing their connection
    // 2) By Semantics Employee is a separate structural type, it is passable in/out of the functions as a whole.
    //    It will be treated as a separate type
    // 3) Employee variables reserve 1 identifier, but holds 3 different identifiers.
    // [name pollution is much lower and organized]  

    return 0;
}