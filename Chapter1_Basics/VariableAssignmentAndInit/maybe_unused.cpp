int main() {
    // [[maybe_unused]] attribute is used when we want to explicitly specify the variable may not be used
    [[maybe_unused]] double x { 10.5 }; // variable x defined

    // but not used anywhere

    return 0;
}