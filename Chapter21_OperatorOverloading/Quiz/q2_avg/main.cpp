#include <iostream>
#include <cstdint>

class Average {
public:
    friend std::ostream& operator<<(std::ostream& out, const Average& avg);
    Average& operator+=(int num);

private:
    std::int32_t m_sum {0};
    std::int32_t m_count {0};
};

std::ostream& operator<<(std::ostream& out, const Average& avg) {
    if (avg.m_count >= 1) {
        return out << (static_cast<double>(avg.m_sum) / avg.m_count);
    } else {
        return out << 0;
    }
}

Average& Average::operator+=(int num) {
    m_sum += num;
    m_count++;
    return *this;
}

int main()
{
	Average avg{};
	std::cout << avg << '\n';

	avg += 4;
	std::cout << avg << '\n'; // 4 / 1 = 4

	avg += 8;
	std::cout << avg << '\n'; // (4 + 8) / 2 = 6

	avg += 24;
	std::cout << avg << '\n'; // (4 + 8 + 24) / 3 = 12

	avg += -10;
	std::cout << avg << '\n'; // (4 + 8 + 24 - 10) / 4 = 6.5

	(avg += 6) += 10; // 2 calls chained together
	std::cout << avg << '\n'; // (4 + 8 + 24 - 10 + 6 + 10) / 6 = 7

	Average copy{ avg };
	std::cout << copy << '\n';

	return 0;
}