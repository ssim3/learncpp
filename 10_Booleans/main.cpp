#include <iostream>

int main() {
    bool b1 { true };
    bool b2 { false };
    b1 = false;
    bool b3 { true }; // default initialize to false

    std::cout << std::boolalpha; // Use this to output true/false instead of 1/0
    std::cout << "b1: " << b1 << '\n';
    std::cout << "b2: " << b2 << '\n';
    std::cout << "b3: " << b3 << '\n';

    return 0;
}