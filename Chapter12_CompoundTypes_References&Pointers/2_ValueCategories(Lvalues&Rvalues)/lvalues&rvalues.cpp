int return5() {
    return 5;
}

int main() {
    int x { 5 }; // 5 is an rvalue expression
    const double d { 1.2 }; // 1.2 is an rvalue expression

    int y { x }; // x is a modifiable lvalue expression, converted to rvalue for initialization
    const double e { d }; // d is a non-modifiable lvalue expression, converted to rvalue
    int z { return5() }; // return5() is an rvalue expression (since the result is returned 'by value' and is temporary)

    int w { x + 1 }; // x + 1 is an rvalue expression ('+' operator produces rvalues)
    int q { static_cast<int>(d) }; // the result of static casting d to an int is an rvalue expression

    x = 5; // valid (lvalue = rvalue)
    x = d; // valid (lvalue = [lvalue->rvalue conversion])
    5 = x; // invalid (rvalue = lvalue)
    x = x + 1; // valid (lvalue = (rvalue + rvalue)) [x both lvalue/rvalue, depending on subexpression]
    
    return 0;
}