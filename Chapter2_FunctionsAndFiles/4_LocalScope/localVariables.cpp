int calculate(int a, int b) // parameters are also local variables of 'calculate'
{
    int c {5}; // C is a local variable of function 'calculate'
    return (a + b) * c;
}

int main()
{
    int test = calculate(1, 2); // test is a local variable of function 'main'
}