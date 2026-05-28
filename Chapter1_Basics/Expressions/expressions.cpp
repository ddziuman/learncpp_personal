#include <iostream>

int main()
{
    // an expression statement, consisting of 1 expression, 
    // consisting of 1 literal, evaluates 2
    2; 

    // a variable copy-initialization statement, consisting of
    // a type-definition (int), identifier (a) and an expression:
    // <type> <identifier> = <expression>;
    // expression consists of 2 literals (1,2) and operator+, evaluates 3
    // The evaluated result of expression becomes initializer for variable 'a',
    // no side-effects.
    // statement is concluded with ';'
    int a = 1 + 2;
}