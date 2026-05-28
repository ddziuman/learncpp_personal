#include <iostream>
#include <cstddef>
#include <cassert>
#include <utility>

class IntArray {
public:
    explicit IntArray(std::size_t length) {
        if (length > 0) {
            m_arr = new int[length];
        }
        m_length = length;
    }

    IntArray(const IntArray& arr) {
        deepCopy(arr);
    }

    friend std::ostream& operator<<(std::ostream& out, const IntArray& arr) {
        for (std::size_t i {0}; i < arr.m_length; i++) {
            out << arr.m_arr[i] << ' ';
        }
        return out << '\n';
    }

    IntArray& operator=(const IntArray& arr) {
        // (assuming arr and this are valid, not dangling)
        if (this != &arr) {
            deepCopy(arr);
        }
        return *this;
    }

    int& operator[](std::size_t index) {
        return const_cast<int&>(std::as_const(*this)[index]);
    }

    const int& operator[](std::size_t index) const {
        assert(index >= 0 && index < m_length);
        return m_arr[index];
    }

private:
    int* m_arr {nullptr};
    std::size_t m_length {0};

    void deepCopy(const IntArray& arr) {
        // (suppose m_arr and arr.m_arr is valid)

        delete[] m_arr;

        m_length = arr.m_length;
        if (m_length > 0) {
            m_arr = new int[m_length];
            for (int i {0}; i < m_length; i++) {
                m_arr[i] = arr.m_arr[i];
            }
        }
    }
};

IntArray fillArray()
{
	IntArray a(5);

	a[0] = 5;
	a[1] = 8;
	a[2] = 2;
	a[3] = 3;
	a[4] = 6;

	return a;
}

int main()
{
	IntArray a{ fillArray() };

	std::cout << a << '\n';

	auto& ref{ a }; // we're using this reference to avoid compiler self-assignment errors
	a = ref;

	IntArray b(1);
	b = a;

	a[4] = 7;

	std::cout << b << '\n';

	return 0;
}