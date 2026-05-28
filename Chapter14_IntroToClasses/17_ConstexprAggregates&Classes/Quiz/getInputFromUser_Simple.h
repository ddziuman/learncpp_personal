#ifndef GET_INPUT_FROM_USER_SIMPLE_H
#define GET_INPUT_FROM_USER_SIMPLE_H

#include <iostream>

template <typename T>
T getInputFromUser(std::string_view msg) {
    std::cout << msg;
    T input {};
    std::cin >> input;
    return input;
}

#endif