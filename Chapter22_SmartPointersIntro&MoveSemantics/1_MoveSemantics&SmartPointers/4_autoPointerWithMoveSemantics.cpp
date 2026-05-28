#include <iostream>

// '2' means Version 2.0)
template <typename T>
class Auto_ptr2 {
public:
    Auto_ptr2(T* ptr = nullptr)
        : m_ptr {ptr}
    {}

    ~Auto_ptr2() {
        // Deleting a nullptr is okay, as it does nothing (important for object that LOST ownership)
        delete m_ptr;
    }

    Auto_ptr2(Auto_ptr2& ptr) : m_ptr {ptr.m_ptr} { // just MOVING the ownership from 'ptr'
        ptr.m_ptr = nullptr;
    }

    Auto_ptr2& operator=(Auto_ptr2& ptr) { // just MOVING the ownership from 'ptr'
        // handle self-assignment
        if (&ptr == this) {
            return *this;
        }

        // delete anything present within destination
        delete m_ptr;

        // transfer ownership of 'ptr.m_ptr' to 'this->m_ptr'
        m_ptr = ptr.m_ptr;
        ptr.m_ptr = nullptr;
        // notice: no copies are created!


        return *this;
    }

    bool isNull() {
        return m_ptr == nullptr;
    }

private:
    T* m_ptr {};
};

class Resource
{
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

int main()
{
	Auto_ptr2<Resource> res1(new Resource());
	Auto_ptr2<Resource> res2; // Start as nullptr

	std::cout << "res1 is " << (res1.isNull() ? "null\n" : "not null\n");
	std::cout << "res2 is " << (res2.isNull() ? "null\n" : "not null\n");

	res2 = res1; // res2 assumes ownership, res1 is set to null

	std::cout << "Ownership transferred\n";

	std::cout << "res1 is " << (res1.isNull() ? "null\n" : "not null\n");
	std::cout << "res2 is " << (res2.isNull() ? "null\n" : "not null\n");

	return 0;
}