#include <iostream>
#include <vector>

int main()
{
    std::vector testScore { 84, 92, 76, 81, 56 };
    std::size_t length { testScore.size() };

    int average { 0 };
    for (std::size_t index{ 0 }; index < length; ++index) // index from 0 to length-1
        average += testScore[index];                      // add the value of element with index `index`
    average /= static_cast<int>(length);                  // calculate the average

    std::cout << "The class average is: " << average << '\n';

    // Now this solution starts using sbuscripts as RUNTIME expressions, which allows
    // accessing elements of the vector using LOOP VARIABLE.
    // - 1 name for all elements ('testScore')
    // - length is accessible with 'testScore.size()' and not a magic number
    // - vector is iterated over, accessing each element using a loop variable ('index')
    // - if there's need of modification, it'd only be done in one place: where vector is initialized

    // Accessing elements of container in some order has many names:
    // "traversal" / "traversing" / "iterating (over/through)" / "iteration",
    // all basically mean the same thing
    // "traversal" signifies the container, while "iteration" signifies the loop more.

    return 0;
}