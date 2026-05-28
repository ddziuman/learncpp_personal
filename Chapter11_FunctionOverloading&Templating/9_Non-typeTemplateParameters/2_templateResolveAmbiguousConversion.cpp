#include <iostream>

template <int N> 
void print() {
    std::cout << N << '\n';
}

template <char N>
void print() {
    std::cout << N << '\n';
}

int main()
{
    print<5>();   // despite exactly matching 'print<int>', ALSO matches convertable 'print<char>' [int N = 5 or char N = 5?]
    print<'c'>(); // despite exactly matching 'print<char>', ALSO matches convertable 'print<int>' [char N = 'c' or int N = 99?]

    return 0;
}
