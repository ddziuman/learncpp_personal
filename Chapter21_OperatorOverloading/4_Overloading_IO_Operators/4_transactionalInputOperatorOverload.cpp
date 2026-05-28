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

    // notice: we are NOT modifying the "actual data" yet, we only work with the "transaction" data (x,y,z locals) for now.
    if (in >> x >> y >> z) {
        // now if transaction is SUCCESSFUL, the "actual data" is modified:
        point = Point{x, y, z};
    }

    return in;
}

int main()
{
    std::cout << "Enter a point: ";

    Point point{};
    // suppose user enters: "4.0b 5.6 7.26" -- then point won't change at all (fully transactional operation)
    // caller should really check the 'std::cin' state after input:
    std::cin >> point;
    if (std::cin) {
        std::cout << "You entered: " << point << '\n';
    } else {
        std::cout << "Input has failed. The point value left unmodified (TRANSACTION failed): " << point << '\n';
    }
    std::cout << "You entered: " << point << '\n';

    return 0;
}