#include <iostream>
#include <vector>

int main()
{
    std::vector testScore { 84, 92, 76, 81, 56 };
    std::size_t length { testScore.size() };

    int average { (testScore[0] + testScore[1] + testScore[2] + testScore[3] + testScore[4])
        / static_cast<int>(length) };

    std::cout << "The class average is: " << average << '\n';

    // This solution is better:
    // - now only 1 name is needed for the container of unnamed scores
    // - now literal 5 is replaced with calculated length using 'testScore.size()' vector member function
    // But, anyways, this is not ideal, as
    // - each individual score has to be indexed separately
    // - therefore, solution is not scalable for any-length vectors -- each time length is different, new-but-same
    // avg algorithm would need to be put.

    return 0;
}