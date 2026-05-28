int main() {
    int x {}, y {}, z {}, a {}, b {}, c {}, d {};
    
    x = 2 + 3 % 4;
    // ==> evaluated as x = (2 + (3 % 4)), '%' > '+' by precedence level

    x = 3 + 4 + 5;
    // ==> evaluated as x = ((3 + 4) + 5), '+' has L->R associativity

    x = y = z;
    // ==> evaluated as x = (y = z), '=' has R->L associativity

    z *= ++y + 5;
    // ==> evaluated as z *= ((++y) + 5), pre-increment '++' > '+' and '*=' by precedence level, '+' > '*=' by precedence level

    a || b && c || d;
    // ==> evaluated as (a || (b && c)) || d, '&&' > '||' by precedence level, '||' has L->R associativity

    // **
    a+++++c;
    // ==> invalid, interpreted as ((a++)++) + c, post-increment '++' expects lvalue, but rvalue 'a++' is given (further topic)

    return 0;
}