int foo(int x)
{
    // b (stack: main(), foo(5)[x=5])
    return x;
} // foo is popped off the call stack here

int main()
{
    // a (stack: main())
    foo(5); // foo is pushed on the call stack here
    // c (stack: main())

    return 0;
}