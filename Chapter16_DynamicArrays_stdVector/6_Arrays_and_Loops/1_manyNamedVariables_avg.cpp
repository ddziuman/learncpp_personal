#include <iostream>

int main()
{
    // allocate 5 integer variables (each with a different name)
    int testScore1{ 84 };
    int testScore2{ 92 };
    int testScore3{ 76 };
    int testScore4{ 81 };
    int testScore5{ 56 };

    int average { (testScore1 + testScore2 + testScore3 + testScore4 + testScore5) / 5 };

    std::cout << "The class average is: " << average << '\n';

    // This solution is not scalable at all: we can't easily define new scores, each has to have unique name.
    //                                       - have to list all of them in order to sum
    //                                       - have to put literal 5 as "magic number" meaning number of variable.

    return 0;
}