#include <string>
#include <iostream>

// WARNING! Do not copy 'std::string' arguments by value, there are better options
// On the other hand, RETURNING std::string by value is okay if:
// 1) return expression value is local 'std::string' variable (move semantics)
// 2) return expression value is returned by value from another function call / operator
// 3) 'std::string' is a temporary object created in return statement
// In all these cases MOVE SEMANTICS is applied (further topic) to avoid creating copies

// 'customGetline' function --> case 1) return value is from local variable
std::string customGetline(std::string targetStr) {
    std::getline(std::cin >> std::ws, targetStr);
    return targetStr;
}

// 'anotherGetline' --> case 2) return value obtained from another function
std::string anotherGetline(std::string targetStr) {
    return customGetline(targetStr); 
}

// 'stringLine' --> case 3) temporary std::string object in return statement
std::string stringLine() {
    return std::string("Hello world!") + "Test";
}

int main() {
    // std::string initialization / copying is an expensive operation, mainly because it's not primitive

    std::string changingStr {};
    std::getline(std::cin, changingStr);
    changingStr = "Another value";
    changingStr = "Another another value";
    // ...all these re-assignment operations are expensive
    // 'getline' will accept target std::string BY REFERENCE, without copying its value
    // but working with custom functions, we should not pass std::string BY VALUE:

    // 1. 'changingStr' as argument is copied by value (!!!) to initialize 'targetStr'
    // 2. 'targetStr' as argument is copied by reference for 'getline'
    // 3. 'targetStr' as local variable returned from 'customGetline' by value, but without a copy (because of "move semantics")
    // 4. (a returned temporary object is move-assigned to 'changingStr', without creating a copy)
    changingStr = customGetline(changingStr);

    return 0;
}