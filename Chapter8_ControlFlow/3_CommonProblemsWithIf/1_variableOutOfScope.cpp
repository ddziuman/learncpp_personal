int main() {
    if (true) {
        int a {5};
    } else {
        int a {10};
    }
    std::cout << a << '\n'; // there is no 'a' variable within main() block scope.
}