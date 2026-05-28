#include <iostream>

class IntList
{
private:
    int m_list[10]{ 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };

public:
    // For non-const objects: can be used for assignment
    int& operator[] (int index) // (actually (IntList* this, int index))
    {
        return m_list[index];
    }

    // For const objects: can only be used for access
    // This function could also return by value if the type is cheap to copy
    const int& operator[] (int index) const // (actually (const IntList* this, int index))
    {
        return m_list[index];
    }
};

int main()
{
    IntList list{};
    std::cout << list[3];
    list[2] = 3; // okay: calls non-const version of operator[], returns non-const reference (modifiable lvalue)
    std::cout << list[2] << '\n';

    const IntList clist{};
    // clist[2] = 3; // compile error: clist[2] returns const reference, which we can't assign to (non-modifiable lvalue)
    std::cout << clist[2] << '\n';

    // Non-const objects can use BOTH non-const AND const member functions, while
    // Const objects can only use const member functions (including const operator overloads)

    return 0;
}