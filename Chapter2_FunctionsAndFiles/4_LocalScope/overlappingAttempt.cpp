int calculate(int x, int y)
{
    return x + y;
}

int main()
{
    int x {5};
    int y {2};

    calculate(x, y);
}

// x and y from 'main' will never overlap with 'x' and 'y' from 'calculate',
// because they have DIFFERENT FUNCTION LOCAL SCOPES