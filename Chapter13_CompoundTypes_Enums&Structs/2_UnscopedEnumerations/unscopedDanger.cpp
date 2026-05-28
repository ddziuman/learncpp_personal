enum Enum1 {
    red,
    blue,
    white,
};

enum Enum2 {
    violet,
    green,
    white,
};

int main() {

    Enum2 test {white}; // won't compile ('white' declarationis conflict)

    return 0;
}