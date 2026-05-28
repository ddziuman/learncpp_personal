#include <cstring> // for strlen()
#include <cassert> // for assert()
#include <iostream>

class MyString
{
private:
    char* m_data{};
    int m_length{};

    void deepCopy(const MyString& source);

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

    MyString(const MyString& source);
    MyString& operator=(const MyString& source);

    char* getString() { return m_data; }
    int getLength() { return m_length; }

    
};

// this function is going to be used BOTH in copy constructor and copy assignment operator=
void MyString::deepCopy(const MyString& source) {
    // assuming source.m_data is valid (nullptr or non-dangling pointer) and m_data is also valid

    // 1) deallocate any previously allocated memory for this (if any)
    delete[] m_data;

    // 2) update the shallow-copying members (here: m_length) 
    m_length = source.m_length;

    // 3) allocate new memory if needed:
    if (source.m_data) {
        m_data = new char[m_length];
        // 3.2) do the copying
        for (int i {0}; i < m_length; i++) {
            m_data[i] = source.m_data[i];
        }
    } else { // 4) otherwise set this pointers to nullptr
        m_data = nullptr;
    }
}

MyString::MyString(const MyString& source) {
    deepCopy(source);
}

MyString& MyString::operator=(const MyString& source) {
    // just add self-assignment guard:
    if (this != &source) {
        deepCopy(source);
    }
    // ...and support chaining
    return *this;
}

int main() {
    MyString a {"abc"};
    {
        MyString b {a}; // now b.m_data and a.m_data are pointers to the different memory because of the deep copying!
        std::cout << b.getString() << '\n';
    } // 'b' destructor is called --> b.m_data is deleted --> a.m_data remains intact.

    std::cout << a.getString() << '\n'; // OK

    return 0;
}
