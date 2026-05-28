#include <iostream>

template <typename T>
class Auto_ptr1
{
	T* m_ptr {};
public:
	// Pass in a pointer to "own" via the constructor
	Auto_ptr1(T* ptr=nullptr)
		:m_ptr(ptr)
	{
	}

	// The destructor will make sure it gets deallocated
	~Auto_ptr1()
	{
		delete m_ptr;
	}

	// Overload dereference and operator-> so we can use Auto_ptr1 like m_ptr.
	T& operator*() const { return *m_ptr; }
	T* operator->() const { return m_ptr; }
};

// A sample class to prove the above works
class Resource
{
public:
    Resource() { std::cout << "Resource acquired\n"; }
    ~Resource() { std::cout << "Resource destroyed\n"; }
};

struct EasyRes {
    int a {};
    int b {};
    double c {};
};

int main()
{
	Auto_ptr1<Resource> res(new Resource()); // Note the allocation of memory here
    Auto_ptr1<EasyRes> easyRes (new EasyRes{1, 2, 3.5});
    std::cout << easyRes->b << '\n'; // (extended as '(easyRes->m_ptr)->b')

        // ... but no explicit delete needed

	// Also note that we use <Resource>, not <Resource*>
        // This is because we've defined m_ptr to have type T* (not T)

	return 0;
} // res goes out of scope here, and destroys the allocated Resource for us. (destructor is called automatically)
  // easyRes goes out of scopre as well, and destroys the allocaed EasyRes for us. (destructor is called automatically)