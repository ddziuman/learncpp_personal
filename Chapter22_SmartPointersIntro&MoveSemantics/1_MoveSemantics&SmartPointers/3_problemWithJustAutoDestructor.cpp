#include <iostream>

template <typename T>
class Auto_ptr1 {
public:
    Auto_ptr1(T* ptr = nullptr) : m_ptr(ptr) {}

    ~Auto_ptr1() {
        delete m_ptr;
    }

    // + auto-generated copy constructor
    // + auto-generated operator= (copy-assignment operator)

private:
    T* m_ptr {};
};

class Resource {
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

void passByValue(Auto_ptr1<Resource> ptr) {
    // ...
}

int main() {
	Auto_ptr1<Resource> res1(new Resource());

    // We forgot about auto-generated copy semantics...
    
	Auto_ptr1<Resource> res2(res1); // Oops! Shallow pointer copying. 
    // Alternatively, don't initialize res2 and then assign 
    // res2 = res1;

    // Alternatively, pass auto-ptr by value:
    // passByValue(res1); // 'ptr' local parameter is going to be destroyed!

	return 0;
} // res1 and res2 go out of scope here. the same Resource is destroyed once, and then re-destroyed again (which is UB)