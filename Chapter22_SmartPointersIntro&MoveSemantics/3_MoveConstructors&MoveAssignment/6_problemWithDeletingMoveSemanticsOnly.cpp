#include <iostream>
#include <string>
#include <string_view>

class Name
{
private:
    std::string m_name {};

public:
    Name(std::string_view name) : m_name{ name }
    {
    }

    Name(const Name& name) = default;
    Name& operator=(const Name& name) = default;

    Name(Name&& name) = delete;
    Name& operator=(Name&& name) = delete;

    const std::string& get() const { return m_name; }
};

Name getJoe()
{
    Name joe{ "Joe" };
    return joe; // error: Move constructor was deleted (despite having copy constructon, overload resolution STOPS at the deleted move constructor here)
    // (this is only important for the cases when there's no MANDATORY COPY ELISION, like here, where NRVO might proc or not)
    // in contrary, for RVO cases, it is mandatory copy elision, so doesn't matter about copy/move constructors.
}

int main()
{
    Name n{ getJoe() };

    std::cout << n.get() << '\n';

    return 0;
}