#ifndef CIN_INPUT_H
#define CIN_INPUT_H
#include <vector>
#include <string_view>
#include <optional>
#include <limits>
#include <iostream>
#include <cassert>
#include <functional>

namespace CinInput {
    template <typename T>
    using ValidationFcn = std::function<bool(const T&)>;

    inline void ignoreInput() { 
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    inline bool hasUnextractedInput() {
        // what if it is COMPLETELY empty? 
        // then it doesn't equal '\n' but function returns TRUE? WRONG. 
        // For this case, EOF check is also needed!
        return !std::cin.eof() && std::cin.peek() != '\n';
    }

    inline bool extractionFailedAndCleared() {
        // Check whether 'std::cin' extraction was OK
        if (!std::cin) {
            // Failed root #1: EOF
            if (std::cin.eof()) {
                std::cout << "Input was cancelled by system (EOF)\n";
                // ...perform any clear functions here...
                std::exit(0);
            }

            // Failed root #2: Invalid
            std::cin.clear();
            ignoreInput();

            return true;
        }
        return false;
    }

    template <typename T>
    T extractValue() {
        T value {};
        std::cin >> value;
        return value;
    }

    template <typename T>
    std::optional<T> getValue(std::string_view msg, bool disableExtraInput, ValidationFcn<T> validate = nullptr) {
        if (msg.length() > 0) std::cout << msg;

        T value {extractValue<T>()};

        if (extractionFailedAndCleared()) {
            std::cout << "Oops, input is invalid. Please try again.\n";
            return {};
        }

        if (disableExtraInput && hasUnextractedInput()) {
            std::cout << "Oops, too much input. Please try again.\n";
            ignoreInput();
            return {};
        }

        if (validate && !validate(value)) {
            std::cout << "Oops, you entered not what was asked for. Please try again.\n";
            return {};
        }

        return value;
    }

    template <typename T>
    std::optional<T> getValue(std::string_view msg, bool disableExtraInput, bool retry, ValidationFcn<T> validate = nullptr) {
        if (retry) {
            std::optional<T> optValue {std::nullopt};
            do {
                optValue = getValue<T>(msg, disableExtraInput, validate);
            } while (!optValue);
            return optValue;

        } else {
            return getValue<T>(msg, disableExtraInput);
        }
    }

    template <typename T>
    std::vector<T> getManyValues(std::string_view msg, const T& stopValue) { // exit condition soulve've been some kind of value validation function?
        std::cout << msg;
        std::vector<T> values {};
        values.reserve(10);

        while (true) {
            std::optional<T> item {getValue<T>("", false)};
            if (!item) 
                return {};
                
            if (item.value() == stopValue)
                break;

            values.push_back(item.value());
        }

        return values;
    }

    template <typename T>
    std::vector<T> getManyValues(std::string_view msg, const T& stopValue, bool retry) {
        if (retry) {
            std::vector<T> values {};
            do {
                values = getManyValues(msg, stopValue);
            } while (!values.empty());
            return values;
        } else {
            return getManyValues(msg, stopValue);
        }
    }
}

#endif