#include <iostream>
#include <string>

struct Person
{
    std::string name{};
    int age{};

    void kisses(const Person& person)
    {
        std::cout << name << " kisses " << person.name << '\n';
    }
};

int main()
{
    Person joe{ "Joe", 29 };
    Person kate{ "Kate", 27 };

    joe.kisses(kate); // specifically said that Joe kisses Kate, very much readable and understandable
                      // The same code with non-member function would look like 'kisses(joe, kate)'
                      //  ...so it's not really obvious who initiates the kissing, and who is the support.
                      // Joe is the implicit object, kate is the explicit function argument


    return 0;
}