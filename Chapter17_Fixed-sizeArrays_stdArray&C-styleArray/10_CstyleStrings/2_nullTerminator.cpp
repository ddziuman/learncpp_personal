
void outputCstyleStr(const char str[]) {
    // 'str' is decayed array pointer to the first char element
}

int main() {
    // C-style strings would decay as any other c-style array:
    const char str1[] {"Hello world"};

    // C-style string literals would also decay: to the 'const char*'

    // The mechanism that is used to regenerate length (inefficiently) in runtime,
    // is having a specially reserved value for the last element: in case of C-style strings this is
    // null terminator character '\0'.

    // '\0' is also what is used for zero-initialization of 'char' elements when initializer string is too short

    // If null terminator is somehow missing or overriden from the string, then working with it may lead to UB.
    
    return 0;
}