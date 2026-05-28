int main() {
    // a) specifying both dimensions sizes:
    int arr1[5][5] {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {5, 4, 3, 2, 1},
        {10, 9, 8, 7, 6}
    };

    // b) omitting the higher dimension size
    int arr2[][5] {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {5, 4, 3, 2, 1},
        10, 9, 8, 7, 6
    };

    // c) (error: cannot completely deduce sizes for both dimensions)
    int arr3[][] {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {5, 4, 3, 2, 1},
        {10, 9, 8, 7, 6}
    };

    int zeroMulti[5][4] {};

    return 0;
}