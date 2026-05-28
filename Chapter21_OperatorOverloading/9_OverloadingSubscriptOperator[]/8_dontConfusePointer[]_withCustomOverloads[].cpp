#include <cassert> // for assert()
#include <iterator> // for std::size()

class IntList
{
private:
    int m_list[10]{};

public:
    int& operator[] (int index)
    {
        return m_list[index];
    }
};

int main()
{
    IntList* list{ new IntList{} };
    list [2] = 3;   // error: this will assume we're accessing index 2 of an array of IntLists (pointer arithmetics!)
    (*list)[2] = 3; // the proper way
    delete list;

    return 0;
}