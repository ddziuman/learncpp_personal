#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> words{ "peter", "likes", "frozen", "yogurt" };

    for (const auto& word : words) // word is now a const reference (strings are expensive to copy!)
        std::cout << word << ' ';

    std::cout << '\n';

    // We could also have had 'word' to be non-const lvalue reference, in case we need to modify each element:
    for (auto& word : words)
        word = "eggs";
    std::cout << '\n';

    

    return 0;
}