struct Something
{
    int x;       // no initialization value by default (bad)
    int y {};    // value-initialized by default (ok)
    int z { 2 }; // explicit default member initializer (nice)
};

int main()
{
    Something s1; // s1.x is uninitialized, s1.y is 0, and s1.z is 2

    // Priority is such:
    // (with initializer list): explicit value from init.list --> default member initializer from definition --> value initialization
    // (without initializer list): explicit value from init.list --> default member initializer from definition --> no initialization

    // Using default member initializers (or other mechanisms in future topics) allows 
    // structs and classes to self-initialize even when no explicit initializers are provided!

    return 0;
}