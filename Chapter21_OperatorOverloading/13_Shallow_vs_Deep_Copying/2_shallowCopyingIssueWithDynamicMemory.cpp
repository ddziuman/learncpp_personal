#include <cstring> // for strlen()
#include <cassert> // for assert()
#include <iostream>

class MyString
{
private:
    char* m_data{};
    int m_length{};

public:
    MyString(const char* source = "" )
    {
        assert(source); // make sure source isn't a null string

        // Find the length of the string
        // Plus one character for a terminator
        m_length = std::strlen(source) + 1;

        // Allocate a buffer equal to this length
        m_data = new char[m_length];

        // Copy the parameter string into our internal buffer
        for (int i{ 0 }; i < m_length; ++i)
            m_data[i] = source[i];
    }

    ~MyString() // destructor
    {
        // We need to deallocate our string
        delete[] m_data;
    }

    char* getString() { return m_data; }
    int getLength() { return m_length; }

    // NOTE: default copy constructor and copy-assignment operator= are generated, they do SHALLOW COPYING, memberwise
};

int main() {
    MyString a {"abc"};
    {
        MyString b {a}; // now b.m_data and a.m_data are pointers to the same memory because of the shallow copying!
        std::cout << b.getString() << '\n';
    } // 'b' destructor is called --> b.m_data is deleted --> a.m_data NOW ALSO POINTS TO DELETED MEMORY (dangling)

    std::cout << a.getString() << '\n'; // UB (operator<< gets dangling char* pointer)

    return 0;
}
