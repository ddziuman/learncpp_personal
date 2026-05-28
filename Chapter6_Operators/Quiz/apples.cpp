#include <iostream>
#include <string_view>

constexpr std::string_view getQuantityPhrase(int applesNum) {
    if (applesNum < 0)
        return "negative";
    if (applesNum == 0)
        return "no";
    if (applesNum == 1)
        return "a single";
    if (applesNum == 2)
        return "a couple";
    if (applesNum == 3)
        return "a few";
    return "many";
}

constexpr std::string_view getApplesPluralized(int applesNum) {
    return (applesNum == 1) ? "apple" : "apples";
}

int main() {
    constexpr int maryApples {3};
    std::cout << "Mary has " << getQuantityPhrase(maryApples) << ' ' << getApplesPluralized(maryApples) << '\n';

    std::cout << "How many apples do you have? ";
    int numApples {};
    std::cin >> numApples;
    
    std::cout << "You have " << getQuantityPhrase(numApples) << ' ' << getApplesPluralized(numApples) << '\n';

    return 0;
}