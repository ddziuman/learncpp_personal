#include <iostream>
#include <string>
#include <string_view>

std::string getStdStrCopy() {
    std::string someStr {"Hello function c-style string"};
    return someStr;
}

std::string_view getBooleanView(bool b) {
    std::string trueStr {"true"};
    std::string falseStr {"false"};
    if (b)
        return trueStr;
    return falseStr;
}
 
int main() {
    using namespace std::string_literals;

    // case #1: initializing 'std::string_view' with 'std::string' literal,
    // which is basically a temporary destroyed right after
    std::string_view sv1 {"Hello c-style string"s};
    std::cout << sv1 << '\n'; // undefined behaviour!

    // case #2: assigning 'std::string_view' a 'std::string' from nested block scope
    std::string_view sv2 {};
    {
        std::string innerStr {"Hello inner c-style string"};
        sv2 = innerStr;
    }
    std::cout << sv2 << '\n'; // undefined behaviour!

    // case #3: initializing 'std::string_view' with a returned 'std::string' object
    // which is basically a temporary destroyed right after
    std::string_view sv3 {getStdStrCopy()};
    std::cout << sv3 << '\n';

    // case #4: viewed object is modified -- all viewers get invalidated because no idea where modified object ends
    std::string viewedObj {"I'm being viewed right now"};
    std::string_view sv4 {viewedObj};
        // ...
    viewedObj = "I've become smaller";
    std::cout << sv4 << '\n'; // undefined behaviour!

    sv4 = viewedObj; // re-validate the view

    viewedObj = "Now I am very very very very very very very very big";
    std::cout << sv4 << '\n'; // undefined behaviour!

    sv4 = viewedObj; // re-validate the view
    std::cout << sv4 << '\n'; // a valid 'viewedObj' view

    // case #5: returning dangling 'std::string_view' from a function,
    // because initializer object was destroyed right after return
    std::string_view sv5 {getBooleanView(true)};
    std::cout << sv5 << '\n';                   // undefined behaviour!
    std::cout << getBooleanView(false) << '\n'; // undefined behaviour
    

    return 0;
}