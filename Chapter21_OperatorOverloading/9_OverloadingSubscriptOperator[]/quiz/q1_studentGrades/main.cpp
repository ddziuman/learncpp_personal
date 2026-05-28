#include <string>
#include <vector>
#include <algorithm> // std::find_if (to see if name already exists)
#include <iostream>

struct StudentGrade {
    std::string name {};
    char grade {'F'};
};

class GradeMap {
public:
    char& operator[](std::string name);

private:
    std::vector<StudentGrade> m_map {};
};

char& GradeMap::operator[](std::string name) {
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

	std::cout << "Joe has a grade of " << grades["Joe"] << '\n';
	std::cout << "Frank has a grade of " << grades["Frank"] << '\n';

    return 0;
}