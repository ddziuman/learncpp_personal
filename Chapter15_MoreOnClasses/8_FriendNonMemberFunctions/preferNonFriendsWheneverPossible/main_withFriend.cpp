#include <iostream>

class Accumulator
{
private:
    int m_value { 0 }; // if we rename this [implementation CHANGES]

public:
    void add(int value) { m_value += value; } // we need to modify this, implementation-dependent (direct use)

    friend void print(const Accumulator& accumulator);
};

void print(const Accumulator& accumulator)
{
    std::cout << accumulator.m_value; // and we need to modify this, implementation-dependent (direct use)
}

int main()
{
    Accumulator acc{};
    acc.add(5); // add 5 to the accumulator

    print(acc); // call the print() non-member function

    return 0;
}