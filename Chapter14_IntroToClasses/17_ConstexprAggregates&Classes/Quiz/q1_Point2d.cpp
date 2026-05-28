#include <iostream>
#include <cmath>

class Point2d {
private:
    double m_x {0.0};
    double m_y {0.0};

public:
    Point2d() = default;

    Point2d(double x, double y)
        : m_x {x}, m_y {y}
    {}

    int getX() const { return m_x; }
    int getY() const { return m_y; }

    void print() const {
        std::cout << "Point2d(" << getX() << ", " << getY() << ")\n";
    }

    double distanceTo(const Point2d& point) {
        return std::sqrt(std::pow(point.getX() - getX(), 2) + std::pow(point.getY() - getY(), 2));
    }
};

int main() {
    Point2d first {};
    Point2d second {3.0, 4.0};

    // Point2d third {4.0}; // should error if uncommented

    first.print();
    second.print();

    std::cout << "Distance between two points: " << first.distanceTo(second) << '\n';

    return 0;
}