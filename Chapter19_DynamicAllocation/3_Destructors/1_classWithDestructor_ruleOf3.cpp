#include <iostream>
#include <cassert>
#include <cstddef>

class IntArray {
private:
    int* m_array {};
    int m_length {};

public:
    IntArray(int length) {
        assert(length > 0);

        m_array = new int[static_cast<std::size_t>(length)] {};
        m_length = length;
    }

    IntArray(const IntArray& array) = delete; // rule of 3 principle (correct copy construction to avoid dangling pointers)
    IntArray& operator=(const IntArray& array) = delete; // rule of 3 principle (correct copy-assignment to avoid memory leaks)

    ~IntArray() { // the destructor -- the last thing which is called after going out of scope for non-dynamic IntArray / explicit 'delete' for dynamic IntArray
    // IntArray is not yet destroyed during destructor!
        delete[] m_array; // this ensures there're no memory leaks on IntArray deallocation
    }


    void setValue(int index, int value) {
        m_array[index] = value;
    }

    int getValue(int index) {
        return m_array[index];
    }

    int getLength() {
        return m_length;
    }

};

int main() {
    IntArray arr (10);
    for (int count {0}; count < arr.getLength(); count++) {
        arr.setValue(count, count + 1);
    }
    std::cout << "The value of [4] element is " << arr.getValue(4) << '\n';


    return 0;
} // IntArray is out of scope --> ~IntArray() is called (where dynamic deallocation is done) --> automatic deallocation of IntArray (int* and int are destroyed)

