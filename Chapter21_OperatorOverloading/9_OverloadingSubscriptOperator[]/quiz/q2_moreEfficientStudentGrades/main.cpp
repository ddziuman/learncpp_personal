#include <string>
#include <vector>
#include <algorithm> // std::find_if (to see if name already exists)
#include <iostream>
#include <string_view>

struct StudentGrade {
    std::string name {};
    char grade {'F'};
};

class GradeMap {
public:
    char& operator[](std::string_view name); // use std::string_view for indexing parameter
    void print(std::string_view name) {
        std::cout << name << " has a grade of " << (*this)[name] << '\n';
    }

private:
    std::vector<StudentGrade> m_map {std::vector<StudentGrade>(50)}; // try to guess some initial number of grades
    // Also, the std::vector is an UNSORTED collection, which means that when number of students is going to be high enough,
    // the lookup over them using operator[] is going to take some time. It's better to choose ORDERED collection by nature,
    // or push elements in a way that preserves an order, and then use BINARY SEARCH for lookup
};

char& GradeMap::operator[](std::string_view name) {
    if (const auto found {std::find_if(m_map.begin(), m_map.end(), [name](const StudentGrade& found) {
        return found.name == name;
    })}; found != m_map.end()) {
        return found->grade;
    }
    
    m_map.emplace_back(name); // -std=c++20 (and above) [constructs StudentGrade in-place]
    return m_map.back().grade;
}

int main() {
    GradeMap grades {};
    grades["Joe"] = 'A';
    grades["Frank"] = 'B';

    // this could be replaced with some print() function:
    grades.print("Joe");
    grades.print("Frank");

    return 0;
}