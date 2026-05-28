#include <iostream>

class Point
{
private:
    double m_x{};
    double m_y{};
    double m_z{};

public:
    Point(double x=0.0, double y=0.0, double z=0.0)
      : m_x{x}, m_y{y}, m_z{z}
    {
    }

    friend std::ostream& operator<< (std::ostream& out, const Point& point);
    friend std::istream& operator>> (std::istream& out, Point& point);
};

std::ostream& operator<< (std::ostream& out, const Point& point)
{
    // Since operator<< is a friend of the Point class, we can access Point's members directly.
    out << "Point(" << point.m_x << ", " << point.m_y << ", " << point.m_z << ')';

    return out;
}

// note that point must be non-const so we can modify the object
std::istream& operator>> (std::istream& in, Point& point)
{
    // This version is TRANSACTIONAL and therefore IS NOT subject to partial extraction issues
    double x {};
    double y {};
    double z {};

    // notice: technically this is 'not a transaction', but usually we want to have a DEFAULT value set upon input failure
    // (+ this is what 'std::cin' input does on primitives)
    in >> x >> y >> z;
    if (x < 0.0 || y < 0.0 || z < 0.0)
        in.setstate(std::ios_base::failbit); // for example, we need to input ONLY non-zero coordinates for a Point (semantically invlaid values are 0)
    point = in ? Point{x, y, z} : Point{};

    return in;
}

int main()
{
    std::cout << "Enter a point: ";

    Point point{ 1.0, 2.0, 3.0 };
    std::cin >> point;  // suppose user enters: "4.0b 5.6 7.26" -- then point won't be change at all (fully transactional operation)

    // caller should really check the 'std::cin' state after input:
    if (std::cin) {
        std::cout << "You entered: " << point << '\n';
    } else {
        std::cout << "Input has failed. The point default value is set (NOT A TRANSACTION operation): " << point << '\n';
    }

    return 0;
}