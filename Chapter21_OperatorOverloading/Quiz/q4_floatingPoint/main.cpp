#include <cstdint>
#include <iostream>
#include <cassert>
#include <cmath>

class FixedPoint2 {
public:
    FixedPoint2(std::int16_t integer, std::int8_t fraction)
    : m_integer {integer}
    , m_fraction {fraction}
    {
        if (m_integer < 0 || m_fraction < 0) {  // now if either part is negative, there's guarantee for BOTH to be negative
            if (m_integer > 0) {
                m_integer = -m_integer;
            }
            if (m_fraction > 0) {
                m_fraction = -m_fraction;
            }
        }

        // (handling out of bounds issues: we want for -.99 to +.99 numbers to be represeted)
        // (method: treating overflow as relevant, transferred to the integer part)
        m_integer += m_fraction / 100;
        m_fraction %= 100;
    }

    explicit FixedPoint2(double floating)
    : FixedPoint2(static_cast<std::int16_t>(std::trunc(floating)),
                  static_cast<std::int8_t>(std::round(floating * 100) - std::trunc(floating) * 100))
    {}

    friend std::ostream& operator<<(std::ostream& out, const FixedPoint2& fp) {
        return out << static_cast<double>(fp);
    }

    friend bool operator==(const FixedPoint2& fp1, const FixedPoint2& fp2) {
        return fp1.m_integer == fp2.m_integer && fp1.m_fraction == fp2.m_fraction;
    }

    friend std::istream& operator>>(std::istream& in, FixedPoint2& fp) {
        double floating {};
        in >> floating;
        if (in) {
            fp = FixedPoint2(floating);
        } else {
            fp.m_integer = 0;
            fp.m_fraction = 0;
        }
        return in;
    }

    FixedPoint2 operator-() const {
        return FixedPoint2{-m_integer, -m_fraction};
    }

    friend FixedPoint2 operator+(const FixedPoint2& fp1, const FixedPoint2& fp2) {
        return FixedPoint2{(static_cast<double>(fp1) + static_cast<double>(fp2))};
    }

    explicit operator double() const {
        return m_integer + m_fraction * 0.01;
    }

    friend bool testFixedPoint2(const FixedPoint2& fp) {
        if (fp.m_integer >= 0) {
            return fp.m_fraction >= 0 && fp.m_fraction < 100;
        } else {
            return fp.m_fraction <= 0 && fp.m_fraction > -100;
        }
    }

private:
    std::int16_t m_integer {};
    std::int8_t m_fraction {};
};

int main()
{
	assert(FixedPoint2{ 0.75 } == FixedPoint2{ 0.75 });    // Test equality true
	assert(!(FixedPoint2{ 0.75 } == FixedPoint2{ 0.76 })); // Test equality false

	// Test additional cases -- h/t to reader Sharjeel Safdar for these test cases
	assert(FixedPoint2{ 0.75 } + FixedPoint2{ 1.23 } == FixedPoint2{ 1.98 });    // both positive, no decimal overflow
	assert(FixedPoint2{ 0.75 } + FixedPoint2{ 1.50 } == FixedPoint2{ 2.25 });    // both positive, with decimal overflow
	assert(FixedPoint2{ -0.75 } + FixedPoint2{ -1.23 } == FixedPoint2{ -1.98 }); // both negative, no decimal overflow
	assert(FixedPoint2{ -0.75 } + FixedPoint2{ -1.50 } == FixedPoint2{ -2.25 }); // both negative, with decimal overflow
	assert(FixedPoint2{ 0.75 } + FixedPoint2{ -1.23 } == FixedPoint2{ -0.48 });  // second negative, no decimal overflow
	assert(FixedPoint2{ 0.75 } + FixedPoint2{ -1.50 } == FixedPoint2{ -0.75 });  // second negative, possible decimal overflow
	assert(FixedPoint2{ -0.75 } + FixedPoint2{ 1.23 } == FixedPoint2{ 0.48 });   // first negative, no decimal overflow
	assert(FixedPoint2{ -0.75 } + FixedPoint2{ 1.50 } == FixedPoint2{ 0.75 });   // first negative, possible decimal overflow

	FixedPoint2 a{ -0.48 };
	assert(static_cast<double>(a) == -0.48);
	assert(static_cast<double>(-a) == 0.48);

	std::cout << "Enter a number: "; // enter 5.678
	std::cin >> a;
	std::cout << "You entered: " << a << '\n';
	assert(static_cast<double>(a) == 5.68);

	return 0;
}