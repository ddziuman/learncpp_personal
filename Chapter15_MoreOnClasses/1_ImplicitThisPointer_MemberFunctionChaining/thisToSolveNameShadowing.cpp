struct Something
{
    int data{}; // not using m_ prefix because this is a struct

    void setData(int data)
    {
        this->data = data; // this->data is the member, data is the local parameter [shadowing implciit 'data' member]
    }
};

// Still, it's better to avoid using 'this' for such purpose, better rename the data member as 'm_data' or '_data', etc.
