#include <iostream>

int main()
{
    int x {};

    do {
        std::cout << "Enter an integer between 0-9: ";
        std::cin >> x;
    } while (x < 0 || x > 9)

    if (x == 2 || x == 3 || x == 5 || x == 7)
        std::cout << "The value is a prime number\n";
    else if (x % 2 == 0)
        std::cout << "The value is an even number\n";
    else if (x == 1)
        std::cout << "The value is neither prime nor composite\n";
    else
        std::cout << "The value is a composite number\n";

    return 0;
}