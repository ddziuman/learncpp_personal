#include <iostream>

char getFirstMatchingCharA(bool a, bool b, bool c)
{
    if (a) // always evaluates
        return 'a';
    else if (b) // only evaluates when prior if-statement condition is false
        return 'b';
    else if (c) // only evaluates when prior if-statement condition is false
        return 'c';

    return 0;
}

char getFirstMatchingCharB(bool a, bool b, bool c)
{
    if (a) // always evaluates
        return 'a'; 
    if (b) // only evaluates when prior if-statement condition is false
        return 'b'; 
    if (c) // only evaluates when prior if-statement condition is false
        return 'c'; 

    return 0;
}

// The above functions are IDENTICAL in effect, because when 'return' statement
// is always executed in the associated true/false conditional statement, the function execution ends before
// any following conditionals can possibly be evaluated.

int main()
{
    getFirstMatchingCharA(false, true, true); // 'else' is just redundant when conditional blocks have always-executing return
    
    getFirstMatchingCharB(false, true, true); // despite being 'if-if-if', control flow will return after the second 'if'.

    return 0;
}