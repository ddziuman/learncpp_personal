#include <iostream>
#include <bitset>
#include <cstdint>

int main() {
    [[maybe_unused]] constexpr std::uint8_t option_viewed{ 0x01 };
    [[maybe_unused]] constexpr std::uint8_t option_edited{ 0x02 };
    [[maybe_unused]] constexpr std::uint8_t option_favorited{ 0x04 };
    [[maybe_unused]] constexpr std::uint8_t option_shared{ 0x08 };
    [[maybe_unused]] constexpr std::uint8_t option_deleted{ 0x10 };

    std::uint8_t myArticleFlags{ option_favorited };

    // a) Set article as viewed
    myArticleFlags |= option_viewed;

    // b) Check whether article is deleted
    static_cast<bool>(myArticleFlags & option_deleted);

    // c) Clear article from favourites
    myArticleFlags &= (!option_favorited);

    // d) The following 2 lines are identical because of De Morgan distribution rules for NOT OR
    // myflags &= ~(option4 | option5); // turn options 4 and 5 off
    // myflags &= ~option4 & ~option5; // turn options 4 and 5 off

    std::cout << std::bitset<8>{ myArticleFlags } << '\n';



    return 0;
}