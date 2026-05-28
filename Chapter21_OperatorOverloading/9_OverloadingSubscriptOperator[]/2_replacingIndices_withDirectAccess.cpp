class IntList
{
private:
    int m_list[10]{};

public:
    int* getList() { return m_list; }
};

int main() {
    IntList list {};
    list.getList()[2] = 5; // syntactically weird, repetitiveness (list.getList()), unsafety

    return 0;
}