#include <iostream>

class Humidity; // forward declaration of Humidity. Class forward declarations are considered INCOMPLETE, so
                // they can only be used in declarations (I assume)

class Temperature
{
private:
    int m_temp { 0 };
public:
    explicit Temperature(int temp) : m_temp { temp } { }

    // forward DECLARATION needed for this common friend:
    // [inline definition is not possible: 
    // 1) Humidity is still incomplete for now, 
    // 2) Humidity haven't be-friended this function yet]
    friend void printWeather(const Temperature& temperature, const Humidity& humidity);
    // {
    //     std::cout << "The temperature is " << temperature.m_temp <<
    //     " and the humidity is " << humidity.m_humidity << '\n';
    // }
};

class Humidity
{
private:
    int m_humidity { 0 };
public:
    explicit Humidity(int humidity) : m_humidity { humidity } {  }

    // forward DECLARATION needed for this common friend: [same reasons as above, order is not guaranteed]
    // As a conclusion: it's generally better to provide definitions for 'friend' outside, for consistency
    friend void printWeather(const Temperature& temperature, const Humidity& humidity);
};

void printWeather(const Temperature& temperature, const Humidity& humidity)
{   
    // Now this non-member function has access both to Temperature and Humidity private/protected members,
    // without exposing them through public interface:
    std::cout << "The temperature is " << temperature.m_temp <<
    " and the humidity is " << humidity.m_humidity << '\n';
}

int main()
{
    Humidity hum { 10 };
    Temperature temp { 12 };

    printWeather(temp, hum);

    return 0;
}