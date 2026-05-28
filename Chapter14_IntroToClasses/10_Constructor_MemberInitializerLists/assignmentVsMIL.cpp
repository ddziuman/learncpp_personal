#include <iostream>

class Foo
{
private:
    int m_x { 0 };
    int m_y { 1 };
    const int m_z { 2 };

public:
    Foo(int x, int y, int z)
    {
        // data members are already default-initialized at this point
        // Assignment is just post-poning the right values into members.
        // Assignment also wouldn't work for references or const data members

        m_x = x; // incorrect: this is an assignment, not an initialization!
        m_y = y; // incorrect: this is an assignment, not an initialization!
        m_z = z; // impossible! 'm_z' is const and has already been default-initialized
        
        // Therefore, it's better to use member initialization list, instead of such in-body assignments
    }

    void print() const
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ")\n";
    }
};

int main()
{
    Foo foo { 6, 7, 8};
    foo.print();

    return 0;
}