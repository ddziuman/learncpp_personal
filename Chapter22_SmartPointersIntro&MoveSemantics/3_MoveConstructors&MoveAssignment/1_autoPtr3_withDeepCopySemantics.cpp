#include <iostream>

// (Version 3.0 -- now copy semantics is for actual deep copying, not a "move" imitation)
template<typename T>
class Auto_ptr3
{
	T* m_ptr {};
public:
	Auto_ptr3(T* ptr = nullptr)
		: m_ptr { ptr }
	{
	}

	~Auto_ptr3()
	{
		delete m_ptr;
	}

	// Copy constructor
	// Do deep copy of a.m_ptr to m_ptr
	Auto_ptr3(const Auto_ptr3& a)
	{
		m_ptr = new T;
		*m_ptr = *a.m_ptr;
	}

	// Copy assignment
	// Do deep copy of a.m_ptr to m_ptr
	Auto_ptr3& operator=(const Auto_ptr3& a)
	{
		// Self-assignment detection
		if (&a == this)
			return *this;

		// Release any resource we're holding
		delete m_ptr;

		// Copy the resource
		m_ptr = new T;
		*m_ptr = *a.m_ptr;

		return *this;
	}

	T& operator*() const { return *m_ptr; }
	T* operator->() const { return m_ptr; }
	bool isNull() const { return m_ptr == nullptr; }
};

class Resource
{
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

Auto_ptr3<Resource> generateResource()
{
	Auto_ptr3<Resource> res{new Resource};
	return res; // this return value will invoke the copy constructor
}

int main()
{
	Auto_ptr3<Resource> mainres;
	mainres = generateResource(); // this assignment will invoke the copy assignment

    // 6 calls (acquired -> acquired -> destroyed -> acquired -> destroyed -> destroyed) -- if all optimizations disabled
    // 4 calls (acquired -> acuqired -> destroyed -> destroyed) -- if NRVO worked for 'res'.

    // Notice: even WITH NRVO, we still have 2 dynamic memory allocations/deallocations, because version 3.0 auto ptr
    // only has 'copy semantics' which ALWAYS ASSUMES that a new resource T has to be allocated and deep copy has to be done.
    // (despite 'generateResource()' actually being just a temporary object [intro to the need of move semantics]) 

	return 0;
}