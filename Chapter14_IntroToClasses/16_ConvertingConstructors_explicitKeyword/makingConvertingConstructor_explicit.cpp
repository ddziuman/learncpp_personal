#include <iostream>

class Dollars
{
private:
    int m_dollars{};

public:
    // Now this converting constructor (int->Dollars) can only be used EXPLICITLY,
    // because 'explicit' keyword removes it from the appliable user-defined implicit conversions
    // [more precisely -- it no longer can be used for copy-initialization = / copy-list initialization ={},
    // and implicit conversions do perform copy-initialization]

    explicit Dollars(int d) 
        : m_dollars{ d }
    {
    }

    int getDollars() const { return m_dollars; }
};

void print(Dollars d)
{
    std::cout << "$" << d.getDollars();
}

int main()
{
    print(5); // compilation error because Dollars(int) has to be explicit and direct (()-init or {}-init) 

    print(Dollars{5});              // direct-list initializing Dollars, explicit constructor can be used
    print(static_cast<Dollars>(5)); // static_cast internally uses direct-initialization Dollars(), 
                                    // so explicit constructor can be used

    return 0;
}