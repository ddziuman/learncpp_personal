class IntList
{
private:
    int m_list[10]{};

public:
    void setItem(int index, int value) { m_list[index] = value; }
    int getItem(int index) const { return m_list[index]; }
};

int main() {
    IntList list {};
    list.setItem(2, 3); // unclear: is it value 2 for index 3, of value 3 for index 2? (requires checking the ordering)
    list.getItem(4);

    return 0;
}