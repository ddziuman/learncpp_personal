#ifndef ACCUMULATOR_H
#define ACCUMULATOR_H

class Accumulator {
private:
    int m_value {0};

public:
    Accumulator() = default;
    Accumulator(int value)
        : m_value {value}
    {}

    // Notice: we are intentionally NOT adding public read-only accessor to 'm_value' private member! 
    void add(int value) { m_value += value; }

    // Friend non-member function declaration. Now can access private/protected members of Accumulator.
    friend void print(const Accumulator& accumulator);

    // Could have also defined it right in the class using implicit 'inline' 
    // (or under the class, using explicit 'inline'), instead of just forward declaring:

    // friend void print(const Accumulator& accumulator) {
        // This function definition could've been anywhere, not necessarily bound to class, but requiring it included
        // in order to use 'accumulator' parameter
    
        // private 'm_value' is ACCESSIBLE from within a friend function:
        // std::cout << accumulator.m_value << '\n';
    // }
};

#endif