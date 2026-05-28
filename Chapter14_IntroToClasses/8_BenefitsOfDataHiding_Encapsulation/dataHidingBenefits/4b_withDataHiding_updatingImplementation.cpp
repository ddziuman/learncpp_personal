#include <iostream>

// Suppose we had class type with data hiding, implemented as 'class'... (V1)
// class Something 
// {
// private:
//     int m_value1 {};
//     int m_value2 {};
//     int m_value3 {};
// public:
//     int getValue1() { return m_value1; }
//     void setValue1(int value) { m_value1 = value; }
// };
// ...and then we decided to CHANGE implementation to use array: (V2)
class Something {
private:
    int m_values[3] {}; // an array of 3 values
public:
    int getValue1() { return m_values[0]; }
    void setValue1(int value) { m_values[0] = value; }
};

// No problem, All public usage of 'Something' stays intact
// It just transitioned from V1 --> V2 implementation, without any need to update for the public
int main()
{
    Something something;
    something.setValue1(5);
    std::cout << something.getValue1() << '\n';
}