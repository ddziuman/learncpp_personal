#include <iostream>
#include <string>
#include <string_view>
#include <cassert>
#include <cstddef>

class MyString {
public:
    explicit MyString(const std::string& str) : m_str {str} {}

    friend std::ostream& operator<<(std::ostream& out, const MyString& str);
    MyString operator()(int start, int length);

private:
    std::string m_str {};
};

std::ostream& operator<<(std::ostream& out, const MyString& s) {
    return out << s.m_str;
}

MyString MyString::operator()(int start, int length) {
    assert(static_cast<std::size_t>(start) < m_str.length());
    return MyString {m_str.substr(static_cast<std::size_t>(start), static_cast<std::size_t>(length))};
}

int main() {
    MyString s {"Hello, world!"};
    std::cout << s(7, 5) << '\n';

    return 0;
}