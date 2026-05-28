#include <iostream>

class IntList
{
private:
    int m_list[10]{};

public:
    // notice: we are returning BY REFERENCE, in order for operator[] result to resolve to l-value and be usable in operator=.
    int& operator[] (int index)
    {
        return m_list[index];
    }
};

/*
// Can also be implemented outside the class definition
int& IntList::operator[] (int index)
{
    return m_list[index];
}
*/

int main()
{
    IntList list{};
    list[2] = 3; // set a value
    std::cout << list[2] << '\n'; // get a value

    return 0;
}