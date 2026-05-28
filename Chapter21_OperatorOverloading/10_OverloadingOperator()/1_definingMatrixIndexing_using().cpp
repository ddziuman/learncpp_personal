#include <cassert> // for assert()
#include <utility>
#include <iostream>

class Matrix
{
private:
    double m_data[4][4]{};

public:
    double& operator()(int row, int col);
    const double& operator()(int row, int col) const; // (for general case: better to do 'const T&' as return type, but could also just return 'double' for const variant)
    void operator()();
};

double& Matrix::operator()(int row, int col) {
    return const_cast<double&>(std::as_const(*this)(row, col));
}

// could also just repeat the const variant:
// double& Matrix::operator()(int row, int col)
// {
//     assert(row >= 0 && row < 4);
//     assert(col >= 0 && col < 4);

//     return m_data[row][col];
// }

const double& Matrix::operator()(int row, int col) const
{
    assert(row >= 0 && row < 4);
    assert(col >= 0 && col < 4);

    return m_data[row][col];
}

void Matrix::operator()() // as an example, operator() overload with 0 parameters, just an example, better be replaced with explicit '.clear()' function
{
    // reset all elements of the matrix to 0.0
    for (int row{ 0 }; row < 4; ++row)
    {
        for (int col{ 0 }; col < 4; ++col)
        {
            m_data[row][col] = 0.0;
        }
    }
}

int main() {
    Matrix matrix{};
    matrix(1, 2) = 4.5; // this implementation of operator() would be ideal for pre-C++23, since C++23 we can also use operator[] with multiple indices
    matrix(); // erase matrix
    std::cout << matrix(1, 2) << '\n';

    return 0;
}