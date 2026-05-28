template <typename T, typename U>
struct Pair // defines a class type named Pair
{
    T first{};
    U second{};
};

template <typename Pair> // defines a type template parameter named Pair (shadows Pair class type)
void print(Pair p)       // this refers to template parameter Pair, not class type Pair.
                         // Outer class type Pair got "shadowed" by inner template type parameter Pair
{
    std::cout << '[' << p.first << ", " << p.second << ']';
}