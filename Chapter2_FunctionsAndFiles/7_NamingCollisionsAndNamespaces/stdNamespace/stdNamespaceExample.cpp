#include <iostream> // 'cout' within 'std' namespace

void cout(int output) // 'cout' within a global namespace
{
    std::cout << "Hello, I'm cout() within global namespace. " << output << '\n';
}

int main()
{
    cout(25);
    std::cout << 25 << '\n'; 
}