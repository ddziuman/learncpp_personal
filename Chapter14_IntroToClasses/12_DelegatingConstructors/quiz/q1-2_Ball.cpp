#include <iostream>
#include <string>
#include <string_view>

class Ball {
    static constexpr double defaultRadius {10.0};
    static constexpr std::string_view defaultColor {"black"};
private:
    std::string m_color {defaultColor};
    double m_radius {defaultRadius};

public:
    Ball(double radius)
        : Ball(defaultColor, radius)
    {}

    Ball(std::string_view color = defaultColor, double radius = defaultRadius)
        : m_color {color}, m_radius {radius}
    {
        std::cout << "Ball(" << color << ", " << radius << ")\n";
    }
};

int main() {
    Ball def {};
    Ball blue {"blue"};
    Ball twenty {20.0};
    Ball blueTwenty {"blue", 20.0};

    return 0;
}