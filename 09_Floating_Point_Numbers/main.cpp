#include <iostream>
#include <iomanip>

int main() {

    float a { 5 };      // 5 means integer
    double b { 5.0 }; // 5.0 is a floating point literal (no suffix means double type by default)
    float c { 5.0f }; // 5.0 is a floating point literal, f suffix means float type

    int d { 0 };      // 0 is an integer
    double e { 0.0 }; // 0.0 is a double

    // Rounding Errors Demonstration
    double d1{0.1};
    std::cout << d1 << '\n'; // use default cout precision of 6
    std::cout << std::setprecision(17);
    std::cout << d1 << '\n';

    double zero = { 0.0 };

    double posinf { 5.0 / zero }; // positive infinity
    std::cout << posinf << '\n';

    double neginf { -5.0 / zero }; // negative infinity
    std::cout << neginf << '\n';

    double z1 { 0.0 / posinf }; // positive zero
    std::cout << z1 << '\n';

    double z2 { -0.0 / posinf }; // negative zero
    std::cout << z2 << '\n';

    double nan { zero / zero }; // not a number (mathematically invalid)
    std::cout << nan << '\n';
}