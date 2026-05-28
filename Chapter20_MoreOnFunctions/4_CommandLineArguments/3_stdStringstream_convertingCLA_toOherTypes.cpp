#include <iostream>
#include <string>
#include <sstream>

int main(int argc, char* argv[]) {
    if (argc <= 1) { // if the CALLER does not pass enough CLA, we can detect that and explicitly ask them to:
        if (argv[0]) {
            std::cout << "Usage: " << argv[0] << " <number>" << '\n';
        } else { // (going to be false on some sytems, because 'argv[0]' might be "")
            std::cout << "Usage: <program executable> <number>" << '\n';
        }
        return 1;
    }

    std::stringstream sconvert {argv[1]};
    int num {};
    if (!(sconvert >> num)) {
        num = 0;
    }

    std::cout << "Got integer from CLA[1]: " << num << '\n';

    return 0;
}
