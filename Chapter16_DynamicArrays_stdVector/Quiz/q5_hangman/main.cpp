#include "Session.h"
#include <iostream>
#include <string_view>

int main() {
    Session hangman {};
    hangman.welcome();
    hangman.play();

    return 0;
}