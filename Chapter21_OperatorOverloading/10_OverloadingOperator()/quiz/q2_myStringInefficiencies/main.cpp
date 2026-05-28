#include <iostream>
#include <string>
#include <string_view>
#include <cassert>
#include <cstddef>

class MyString {
public:
    explicit MyString(const std::string& str) : m_str {str} {}

    friend std::ostream& operator<<(std::ostream& out, const MyString& str);
    /*MyString operator()(int start, int length);*/
    std::string_view operator()(int start, int length);

private:
    std::string m_str {};
};

std::ostream& operator<<(std::ostream& out, const MyString& s) {
    return out << s.m_str;
}

// 1) Typically, always returning by value a full copy 'MyString' is only worth it, when 
//      a) we INTEND TO MODIFY the 'MyString' we get.
//      b) the substring will OUTLIVE the original 'MyString' that was substringed
// 2) A lot of copying 'std::string' which might or might not get optimized by the compiler
/*MyString MyString::operator()(int start, int length) {
    assert(static_cast<std::size_t>(start) < m_str.length());
    return MyString {m_str.substr(static_cast<std::size_t>(start), static_cast<std::size_t>(length))};
}*/

// In order to fix 1) and 2), we could return 'std::string_view' instead, and let the caller later decide whether to convert it
// to a new 'std::string' or 'MyString' object later:
std::string_view MyString::operator()(int start, int length) {
    assert(start >= 0 
        && static_cast<std::size_t>(start + length) <= m_str.length() 
        && "MyString::operator(int, int): Substring is out of range"
    );
    return std::string_view{m_str}.substr(static_cast<std::size_t>(start), static_cast<std::size_t>(length));
}

int main() {
    MyString s {"Hello, world!"};
    std::cout << s(7, 5) << '\n';

    return 0;
}